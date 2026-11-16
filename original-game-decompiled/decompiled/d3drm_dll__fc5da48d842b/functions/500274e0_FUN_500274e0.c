
/* ==== FUN_500274e0 @ 500274e0 ==== 
 * signature: bool __cdecl FUN_500274e0(int param_1, int param_2, int param_3, int * param_4)
 * body: 500274e0-5002755d
 */

bool __cdecl FUN_500274e0(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x3a8);
  for (iVar3 = *(int *)(param_1 + 0x15c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
    *(undefined4 *)(iVar3 + 0x1c) = 0;
  }
  *(undefined4 *)(param_1 + 0x15c) = 0;
  iVar3 = 0;
  if (0 < param_3) {
    do {
      if (*param_4 != 0) {
        iVar2 = FUN_50027290(*param_4,param_2,(uint)(iVar1 != 0));
        if (iVar2 == 0) break;
        FUN_50026530(iVar2);
      }
      param_4 = param_4 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return iVar3 == param_3;
}


