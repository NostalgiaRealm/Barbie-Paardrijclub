
/* ==== FUN_70022ea0 @ 70022ea0 ==== 
 * signature: int __cdecl FUN_70022ea0(int param_1, undefined4 * param_2, int param_3, undefined4 param_4)
 * body: 70022ea0-70022fa5
 */

int __cdecl FUN_70022ea0(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_ESI;
  undefined4 local_4;
  
  uVar5 = 0;
  local_4 = 1;
  bVar3 = false;
  if (param_3 == 0) {
    return -0x7fffbffb;
  }
  uVar2 = *(uint *)(param_1 + 0x38);
  if (uVar2 != 0) {
    do {
      if (bVar3) goto LAB_70022efe;
      if ((*(int *)(*(int *)(param_1 + 0x34) + uVar5 * 8) == -1) ||
         (*(int *)(*(int *)(param_1 + 0x34) + uVar5 * 8 + 4) != param_3)) {
        uVar5 = uVar5 + 1;
      }
      else {
        bVar3 = true;
      }
    } while (uVar5 < uVar2);
  }
  if (bVar3) {
LAB_70022efe:
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x34) + uVar5 * 8);
    return 0;
  }
  uVar5 = 0;
  bVar3 = false;
  if (uVar2 != 0) {
    do {
      if (bVar3) goto LAB_70022f44;
      if (*(int *)(*(int *)(param_1 + 0x34) + uVar5 * 8) == -1) {
        bVar3 = true;
      }
      else {
        uVar5 = uVar5 + 1;
      }
    } while (uVar5 < uVar2);
  }
  if (!bVar3) {
    return -0x7fffbffb;
  }
LAB_70022f44:
  iVar1 = uVar5 * 8;
  iVar4 = FUN_70022e30(param_1,(int *)(*(int *)(param_1 + 0x34) + iVar1),(undefined4 *)0x1,param_4);
  if (-1 < iVar4) {
    iVar4 = Ordinal_21(*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1),0xffff,8,&local_4,4);
    if (iVar4 == -1) {
      Ordinal_111();
    }
    *(int *)(*(int *)(param_1 + 0x34) + 4 + iVar1) = param_3;
    iVar4 = 0;
    *unaff_ESI = *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1);
  }
  return iVar4;
}


