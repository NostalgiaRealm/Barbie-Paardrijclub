
/* ==== FUN_beafc7b0 @ beafc7b0 ==== 
 * signature: bool __cdecl FUN_beafc7b0(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc7b0-beafc816
 */

bool __cdecl
FUN_beafc7b0(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short *psVar2;
  int *piVar3;
  short *psVar4;
  
  piVar3 = (int *)*param_4;
  while ((piVar3 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    sVar1 = *psVar2;
    *piVar3 = *piVar3 + (int)sVar1;
    psVar4 = psVar2 + 1;
    piVar3[1] = piVar3[1] + (int)sVar1;
    param_2 = (int)psVar2 + (param_2 - (int)psVar4);
    *param_6 = (int)psVar4;
    if (param_3 <= psVar4) {
      *param_6 = (int)psVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar3 = piVar3 + 2;
  }
  *param_4 = piVar3;
  return param_2 < 1;
}


