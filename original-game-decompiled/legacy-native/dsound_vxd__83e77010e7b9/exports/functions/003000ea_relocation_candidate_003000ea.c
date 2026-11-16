
/* ==== relocation_candidate_003000ea @ 003000ea ==== 
 * signature: undefined relocation_candidate_003000ea(void)
 * body: 003000ea-0030017a
 */

void relocation_candidate_003000ea
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 *param_5,undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 **ppuVar3;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(*(int *)(in_ECX + 0x20) + 0x3c);
  if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x20) + 0x1c) + 0x1c) & 8) == 0) {
    puStack_20 = (undefined4 *)0x0;
    puStack_2c = &local_8;
    puStack_30 = &local_c;
    puStack_34 = &local_10;
    puStack_24 = param_6;
    puStack_28 = param_5;
    puStack_38 = &local_14;
    puStack_40 = (undefined4 *)0x300121;
    piStack_3c = piVar1;
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    *param_1 = local_14;
    *param_2 = local_10;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_c;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_8;
    }
    if (iVar2 != -0x7fffbfff) {
      return;
    }
    puStack_40 = param_6;
    puStack_44 = param_5;
    puStack_48 = param_4;
    ppuVar3 = &puStack_4c;
    puStack_4c = param_3;
  }
  else {
    puStack_20 = param_6;
    puStack_24 = param_5;
    puStack_28 = param_4;
    ppuVar3 = &puStack_2c;
    puStack_2c = param_3;
  }
  *(undefined4 **)((int)ppuVar3 + -4) = param_2;
  *(undefined4 **)((int)ppuVar3 + -8) = param_1;
  *(undefined4 *)((int)ppuVar3 + -0xc) = 0x300173;
  sub_003005e5();
  return;
}


