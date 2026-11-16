
/* ==== FUN_beafc3f0 @ beafc3f0 ==== 
 * signature: bool __cdecl FUN_beafc3f0(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc3f0-beafc453
 */

bool __cdecl
FUN_beafc3f0(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short *psVar1;
  int *piVar2;
  short *psVar3;
  
  piVar2 = (int *)*param_4;
  while ((piVar2 < param_5 && (0 < param_2))) {
    psVar1 = (short *)*param_6;
    *piVar2 = *piVar2 + (int)*psVar1;
    psVar3 = psVar1 + 1;
    param_2 = (int)psVar1 + (param_2 - (int)psVar3);
    *param_6 = (int)psVar3;
    if (param_3 <= psVar3) {
      *param_6 = (int)psVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar2 = piVar2 + 1;
  }
  *param_4 = piVar2;
  return param_2 < 1;
}


