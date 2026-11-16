
/* ==== FUN_70022c90 @ 70022c90 ==== 
 * signature: int __cdecl FUN_70022c90(int param_1)
 * body: 70022c90-70022e21
 */

int __cdecl FUN_70022c90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EBP;
  int unaff_EDI;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_18 = 0x20;
  local_20 = 0xf4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x30))
                    (*(int **)(param_1 + 0x18),&local_24,&local_20,1);
  if ((iVar1 < 0) || (unaff_EDI != 0xf4)) {
    return -0x7fffbffb;
  }
  if ((uint)DAT_70026228 <= *(uint *)(param_1 + 0x10)) {
    return -0x7788ff1a;
  }
  if ((unaff_EBP[8] == -1) &&
     (iVar1 = FUN_700239f0((int)unaff_EBP,unaff_EBP + 8,(undefined4 *)0x2), iVar1 < 0)) {
    return iVar1;
  }
  if (*(int *)(param_1 + 4) == 0) {
    puVar4 = unaff_EBP + 0x11;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                      (*(int **)(param_1 + 0x18),*(int *)(param_1 + 4),&local_24,&stack0xffffffd8,0)
    ;
    if (iVar1 < 0) {
      return iVar1;
    }
    puVar4 = (undefined4 *)(local_24 + 0x10);
  }
  local_20 = *puVar4;
  uStack_1c = puVar4[1];
  local_18 = puVar4[2];
  uStack_14 = puVar4[3];
  FUN_700214a0(*(uint **)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x14) == 0) {
    if ((*(uint *)(param_1 + 0x10) < 4) || ((**(uint **)(param_1 + 0xc) & 0xfff00000) == 0xfab00000)
       ) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) - 0x14;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x14;
    }
  }
  else {
    if (unaff_EBP[0x10] == 6) {
      uVar2 = *unaff_EBP;
    }
    else {
      uVar2 = unaff_EBP[1];
    }
    FUN_70023fc0(*(undefined4 *)(param_1 + 0xc),uVar2);
  }
  iVar3 = Ordinal_20(unaff_EBP[8],*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),0,
                     &local_20,0x10);
  if (iVar3 == -1) {
    iVar1 = -0x7fff0001;
    Ordinal_111();
  }
  return iVar1;
}


