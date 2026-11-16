
/* ==== FUN_70022fb0 @ 70022fb0 ==== 
 * signature: int __cdecl FUN_70022fb0(int param_1)
 * body: 70022fb0-7002312e
 */

int __cdecl FUN_70022fb0(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar5;
  undefined4 **ppuVar6;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_20 = 0xffffffff;
  local_18 = 0x20;
  bVar1 = false;
  ppuVar6 = &local_24;
  piVar5 = *(int **)(param_1 + 0x18);
  local_1c = 0xf4;
  iVar2 = (**(code **)(*piVar5 + 0x30))(piVar5,ppuVar6,&local_1c,1);
  if ((-1 < iVar2) && (unaff_ESI == 0xf4)) {
    if (*(int *)(param_1 + 4) == 0) {
      local_24 = unaff_EBP + 0x11;
    }
    else {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                        (*(int **)(param_1 + 0x18),*(int *)(param_1 + 4),&local_24,&stack0xffffffd8,
                         0);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    local_20 = *local_24;
    local_1c = local_24[1];
    local_18 = local_24[2];
    uStack_14 = local_24[3];
    if (*(int *)(param_1 + 0x14) != 0) {
      if (unaff_EBP[0x10] == 6) {
        uVar3 = *unaff_EBP;
      }
      else {
        uVar3 = unaff_EBP[1];
      }
      FUN_70023fc0(*(undefined4 *)(param_1 + 0xc),uVar3);
    }
    FUN_700214a0(*(uint **)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
    iVar2 = FUN_70022ea0((int)unaff_EBP,(undefined4 *)&stack0xffffffd0,*(int *)(param_1 + 4),
                         &local_20);
    if (iVar2 < 0) {
      iVar2 = FUN_70022e30((int)unaff_EBP,(int *)&stack0xffffffd0,(undefined4 *)0x1,&local_20);
      if (iVar2 < 0) {
        return iVar2;
      }
      bVar1 = true;
    }
    iVar4 = Ordinal_19(unaff_EDI,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),0);
    if (iVar4 == -1) {
      Ordinal_111();
      if (!bVar1) {
        FUN_70022b40((int)piVar5,*(int *)(param_1 + 4));
      }
      iVar2 = -0x7fffbffb;
    }
    if (bVar1) {
      FUN_70023af0((int)ppuVar6,1,0);
    }
    return iVar2;
  }
  return -0x7fffbffb;
}


