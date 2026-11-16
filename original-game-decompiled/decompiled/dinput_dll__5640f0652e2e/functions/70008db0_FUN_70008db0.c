
/* ==== FUN_70008db0 @ 70008db0 ==== 
 * signature: undefined __stdcall FUN_70008db0(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 70008db0-70008e56
 */

void FUN_70008db0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  
  if (param_1[1] != 0) {
    uVar1 = *(uint *)(param_1[1] + param_3 * 4);
    if ((uVar1 & 0x13) == 0) {
      if (*(char *)(*param_1 + param_3) == (char)param_2) {
        return;
      }
      *(char *)(*param_1 + param_3) = (char)param_2;
    }
    else {
      piVar4 = (int *)(*param_1 + param_3);
      iVar2 = *piVar4;
      if (iVar2 == param_2) {
        return;
      }
      if ((uVar1 & 0x10) == 0) {
        *piVar4 = param_2;
        param_2 = param_2 - iVar2;
      }
      else {
        *piVar4 = param_2;
      }
    }
    FUN_70001050();
    puVar3 = DAT_700103dc;
    while (puVar3 != (uint *)0x0) {
      if ((((*puVar3 & 2) == 0) || ((int *)puVar3[0xc] != param_1)) ||
         (FUN_70002090(puVar3[7]), puVar3[2] == 0)) {
        puVar3 = (uint *)puVar3[9];
      }
      else {
        puVar3 = (uint *)FUN_70008d10(puVar3,param_2,param_3,param_4,param_5);
      }
    }
    FUN_70001060();
  }
  return;
}


