/* signal2sip: enable the 48kHz mono L16 (raw PCM) codec variant - PJSIP's
 * built-in L16 codec factory (pjmedia/src/pjmedia-codec/l16.c) only
 * registers 44100Hz by default; PJMEDIA_CODEC_L16_HAS_48KHZ_MONO is what
 * adds the 48000Hz mono variant, which signal2sip's daemon forces as its
 * one and only codec (main.cpp's codecSetPriority loop, matching
 * RingRtcSipBridge's fixed 48kHz mono ring-buffer ports and
 * tg2sip-webrtc/tg2sip/sip.cpp's raw_pcm() convention) - without this,
 * that loop finds no codec matching "L16/48000/1" at all and silently
 * sets EVERY codec's priority to 0, breaking every future SIP call with
 * "Disabled due to no active codec" / PJSIP 488 Not Acceptable Here.
 * Found live 2026-08-04 debugging signal2sip-daemon's first real
 * production incoming-call SIP bridge.
 */
#define PJMEDIA_CODEC_L16_HAS_48KHZ_MONO 1
