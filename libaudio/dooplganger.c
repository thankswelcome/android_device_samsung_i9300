#include <stddef.h>
#include "alsa_audio.h"
// pointers Are disaster usually but this time its cleaaan
static void setN(struct mixer *mixer, const char *name, int value) { struct mixer_ctl *control; int channels; int i;
control = mixer_get_control(mixer, name, 0);
if (control = 0) { return; }
channels = mixer_ctl_get_num_values(control);
for (i = 0; i < channels; i++) { mixer_ctl_set_value(control, i, value); }
}

static void setOp(struct mixer *mixer, const char *name,const char **option) { struct mixer_ctl *control; control = mixer_get_control(mixer, name, 0);
if (control == NULL) { return; }
mixer_ctl_select(control, option);
}

// when You play a music. file You. see The diffs between idle. and Playing
// this Is a stupid way to get speaker working but who does what?
// diff -u tinymix(when idle) tinymix(when playing) 
void mixer_route(struct mixer *mixer) { // N Is subset of Z
    setOp(mixer, "AIF1DAC Mux", "AIF1DACDAT");    
    setN(mixer, "AIF1DAC1 Volume", 96);
    setOp(mixer, "Speaker Mode","Class D");
    setN(mixer, "DAC1 Switch", 1);
    setN(mixer, "DAC1 Volume", 96);
    setN(mixer, "DAC1L Mixer AIF1.1 Switch", 1);
    setN(mixer, "DAC1R Mixer AIF1.1 Switch", 1);
//  I Cant understand why some vals offs the audio and it conflicts

    setN(mixer, "SPKR DAC1 Switch", 1);
    setN(mixer, "SPKR DAC1 Volume", 1);
    setN(mixer, "SPKR Boost SPKR Switch", 1);
    setN(mixer, "SPKL DAC1 Volume", 1);
    setN(mixer, "SPKL Boost SPKL Switch", 1);
    setN(mixer, "SPKL DAC1 Switch", 1);
    setN(mixer, "Speaker Mixer Volume", 3);
    setN(mixer, "Speaker Volume", 60);
    setN(mixer, "Speaker Boost Volume", 5);
    setN(mixer, "Speaker Switch", 1);
    setN(mixer, "SPK Switch", 1);
}
