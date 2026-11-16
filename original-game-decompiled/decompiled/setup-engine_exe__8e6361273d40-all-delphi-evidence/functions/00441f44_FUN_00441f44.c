
/* ==== FUN_00441f44 @ 00441f44 ==== 
 * signature: undefined1 __register FUN_00441f44(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00441f44-0044208e;004420a4-004420a7
 */

undefined1 FUN_00441f44(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *in_FS_OFFSET;
  bool bVar9;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  int local_30;
  undefined4 *local_2c;
  int local_28;
  undefined4 *local_20;
  int local_1c;
  uint *local_14;
  int local_10;
  int local_8;
  
  puStack_48 = (undefined1 *)0x441f62;
  local_8 = param_2;
  piVar2 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 3);
  puStack_48 = (undefined1 *)0x441f6c;
  FUN_00441570(piVar2,0,(int *)&local_14);
  puStack_48 = (undefined1 *)0x441f79;
  piVar2 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
  puStack_48 = (undefined1 *)0x441f83;
  FUN_00441570(piVar2,0,(int *)&local_20);
  puStack_48 = (undefined1 *)0x441f8e;
  piVar2 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 1);
  puStack_48 = (undefined1 *)0x441f98;
  FUN_00441570(piVar2,1,(int *)&local_2c);
  if ((((local_14 != (uint *)0x0) && (local_20 != (undefined4 *)0x0)) &&
      (local_2c != (undefined4 *)0x0)) && (*(char *)(local_10 + 0xc) == '\x05')) {
    puStack_48 = (undefined1 *)0x441fbe;
    iVar3 = FUN_00431250(*(int *)(param_1 + 0x2c),*local_14);
    if (((iVar3 == local_28) && (*(char *)(local_1c + 0xc) == '\x19')) &&
       (*(char *)(local_28 + 0xc) == '\x19')) {
      puStack_48 = (undefined1 *)0x441ff0;
      iVar3 = FUN_0043c0f0(param_1,*local_14);
      if (iVar3 != 0) {
        puStack_48 = (undefined1 *)0x44200b;
        uVar4 = FUN_00430e9c(*(int *)(iVar3 + 8));
        local_30 = 0;
        iVar7 = *(int *)(*(int *)(*(int *)(local_8 + 0xc) + 4) + 0xc);
        if (-1 < iVar7 + -1) {
          uVar8 = 0;
          do {
            puStack_48 = (undefined1 *)0x442037;
            iVar5 = FUN_00431250(*(int *)(*(int *)(local_8 + 0xc) + 4),uVar8);
            bVar9 = *(uint *)(iVar5 + 8) == uVar4;
            if (bVar9) {
              puStack_48 = (undefined1 *)0x44204f;
              FUN_00403708(*(uint **)(iVar5 + 4),*(uint **)(iVar3 + 8));
              if (bVar9) {
                local_30 = *(int *)(iVar5 + 0x10);
              }
            }
            uVar8 = uVar8 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        if (local_30 != 0) {
          pcStack_4c = thunk_FUN_00402ef4;
          uStack_50 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_50;
          puStack_48 = &stack0xfffffffc;
          uVar6 = FUN_00402c3c((int *)*local_20,local_30);
          *local_2c = uVar6;
          *in_FS_OFFSET = uStack_50;
          uVar1 = FUN_004420a8();
          return uVar1;
        }
      }
    }
  }
  return 0;
}


