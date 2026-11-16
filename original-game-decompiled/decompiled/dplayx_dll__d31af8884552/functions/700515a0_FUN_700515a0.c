
/* ==== FUN_700515a0 @ 700515a0 ==== 
 * signature: int __cdecl FUN_700515a0(int param_1, int param_2, uint * param_3, int param_4)
 * body: 700515a0-70051681
 */

int __cdecl FUN_700515a0(int param_1,int param_2,uint *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = 0;
  if ((*(uint *)(param_2 + 4) & 8) != 0) {
    if ((*(uint *)(param_1 + 0xc) & 0x200) == 0) {
      if ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) == 0) {
        iVar2 = FUN_700512d0(param_1,param_2,param_3,param_4);
      }
      else {
        iVar2 = FUN_700510f0(param_1,param_3);
      }
    }
    else {
      iVar2 = FUN_700510f0(param_1,param_3);
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  uVar3 = *(uint *)(*(int *)(param_1 + 0x34) + 0x38) ^ *param_3;
  uVar4 = uVar3 & 0xffff;
  do {
    if (uVar4 < *(uint *)(param_1 + 0x2c)) {
      if (uVar4 <= *(uint *)(param_1 + 0x2c)) {
        piVar1 = *(int **)(*(int *)(param_1 + 0x20) + uVar4 * 0xc);
        if ((piVar1 != (int *)0x0) && (piVar1 != (int *)0xffffffff)) {
          FUN_700514e0(param_1,piVar1);
        }
        *(int *)(*(int *)(param_1 + 0x20) + uVar4 * 0xc) = param_2;
        *(uint *)(*(int *)(param_1 + 0x20) + 4 + uVar4 * 0xc) = uVar3 >> 0x10;
        return iVar2;
      }
      return -0x7fff0001;
    }
    iVar2 = FUN_70051090(param_1);
  } while (-1 < iVar2);
  return iVar2;
}


