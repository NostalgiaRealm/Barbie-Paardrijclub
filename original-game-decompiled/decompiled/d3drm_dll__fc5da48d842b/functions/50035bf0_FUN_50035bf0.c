
/* ==== FUN_50035bf0 @ 50035bf0 ==== 
 * signature: int __cdecl FUN_50035bf0(undefined4 param_1, int param_2)
 * body: 50035bf0-50035d8b
 */

int __cdecl FUN_50035bf0(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *unaff_ESI;
  undefined4 *puVar5;
  longlong lVar6;
  int unaff_retaddr;
  int iVar7;
  int iVar8;
  int local_38;
  undefined1 auStack_28 [8];
  undefined4 local_20 [7];
  int iStack_4;
  
  piVar4 = *(int **)(param_2 + 0x1f8);
  puVar5 = local_20;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_20[2] = 0x45000000;
  local_20[3] = 0xc5000000;
  local_20[4] = 0x45000000;
  local_20[5] = 0xc5000000;
  local_20[0] = 1;
  iVar3 = (**(code **)(*piVar4 + 0x7c))(piVar4,local_20);
  iVar7 = iStack_4;
  if (-1 < iVar3) {
    piVar4 = (int *)(iStack_4 + 0x3fc);
    for (iVar8 = 0xff; -1 < iVar8; iVar8 = iVar8 + -1) {
      iVar1 = *piVar4;
      while (iVar1 != 0) {
        piVar2 = (int *)*piVar4;
        *piVar4 = *piVar2;
        if (iVar3 == 0) {
          iVar3 = FUN_50035d90((int)piVar2,unaff_retaddr);
        }
        FUN_50035000((undefined4 *)piVar2[1]);
        *piVar2 = *(int *)(iVar7 + 0x400);
        *(int **)(iVar7 + 0x400) = piVar2;
        iVar1 = *piVar4;
      }
      piVar4 = piVar4 + -1;
    }
    iVar3 = (**(code **)(*unaff_ESI + 0x80))(unaff_ESI,auStack_28);
    if (iVar3 < 0) {
      iVar7 = 0;
      local_38 = *(int *)(iStack_4 + 0x3c) << 0x10;
    }
    else {
      lVar6 = __ftol();
      iVar7 = (int)lVar6;
      lVar6 = __ftol();
      local_38 = (int)lVar6;
      __ftol();
      __ftol();
    }
    if (iVar7 < local_38) {
      FUN_50028690(*(int *)(iStack_4 + 0x94),(int *)&stack0xffffffc0,1);
      FUN_50028730(*(int *)(*(int *)(iStack_4 + 0x2c) + 0x8c),*(int *)(iStack_4 + 0x94));
    }
  }
  return iVar3;
}


