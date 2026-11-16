
/* ==== FUN_beafc460 @ beafc460 ==== 
 * signature: bool __cdecl FUN_beafc460(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc460-beafc4ce
 */

bool __cdecl
FUN_beafc460(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    psVar6 = psVar3 + 2;
    iVar4 = *piVar5;
    param_2 = (int)psVar3 + (param_2 - (int)psVar6);
    *param_6 = (int)psVar6;
    *piVar5 = iVar4 + ((int)sVar1 + (int)sVar2 >> 1);
    if (param_3 <= psVar6) {
      *param_6 = (int)psVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}


