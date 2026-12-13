// Copyright 2025 Manna Harbour
// https://github.com/manna-harbour/miryoku

#if !defined (MIRYOKU_LAYOUTMAPPING_TEMPEST)

/*
 * TEMPEST is 38 keys: three letter rows of 5+5, a home row of 6+6, and 3+3
 * thumb keys. Miryoku's layers are 40 values (four rows of ten, the thumb row
 * padded with U_NP), so this mapping takes 40 parameters and emits the 38
 * physical keys.
 *
 * The two extra outer home-row ("extra pinky") keys are left unused and emit
 * &none; Miryoku itself only uses the 36 keys of a 3x5+3 layout.
 */

#define MIRYOKU_LAYOUTMAPPING_TEMPEST( \
     K00, K01, K02, K03, K04,      K05, K06, K07, K08, K09, \
     K10, K11, K12, K13, K14,      K15, K16, K17, K18, K19, \
     K20, K21, K22, K23, K24,      K25, K26, K27, K28, K29, \
     N30, N31, K32, K33, K34,      K35, K36, K37, N38, N39 \
) \
     K00  K01  K02  K03  K04       K05  K06  K07  K08  K09 \
&none  K10  K11  K12  K13  K14       K15  K16  K17  K18  K19 &none \
     K20  K21  K22  K23  K24       K25  K26  K27  K28  K29 \
               K32  K33  K34       K35  K36  K37

#define MIRYOKU_KLUDGE_THUMBCOMBOS_LEFT 33 34
#define MIRYOKU_KLUDGE_THUMBCOMBOS_RIGHT 35 36

#endif

#define MIRYOKU_MAPPING MIRYOKU_LAYOUTMAPPING_TEMPEST
