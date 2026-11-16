
/* ==== FUN_beafc820 @ beafc820 ==== 
 * signature: bool __cdecl FUN_beafc820(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc820-beafc88f
 */

bool __cdecl
FUN_beafc820(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    sVar1 = psVar2[1];
    *piVar4 = *piVar4 + (int)*psVar2;
    psVar5 = psVar2 + 2;
    iVar3 = piVar4[1];
    param_2 = (int)psVar2 + (param_2 - (int)psVar5);
    *param_6 = (int)psVar5;
    piVar4[1] = iVar3 + sVar1;
    if (param_3 <= psVar5) {
      *param_6 = (int)psVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 2;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}


