
/* ==== FUN_00460276 @ 00460276 ==== 
 * signature: undefined __register FUN_00460276(undefined4 param_1, int * param_2)
 * body: 00460276-00460277
 */

void FUN_00460276(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uStack_e4;
  code *pcStack_e0;
  undefined4 uStack_cc;
  code *pcStack_c8;
  undefined1 *puStack_c4;
  undefined4 uStack_c0;
  code *pcStack_bc;
  undefined1 *puStack_b8;
  int iStack_a8;
  undefined4 auStack_a4 [2];
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  char acStack_90 [128];
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_b8 = &stack0xfffffffc;
  puStack_c4 = &stack0xfffffffc;
  iStack_a8 = 0;
  iStack_c = 0;
  iStack_10 = 0;
  pcStack_bc = thunk_FUN_004030e8;
  uStack_c0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c0;
  pcStack_c8 = thunk_FUN_00402ef4;
  uStack_cc = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_cc;
  iVar1 = *param_2;
  piStack_8 = param_2;
  if (iVar1 == 0x4a) {
    piVar3 = (int *)param_2[2];
    iVar1 = *piVar3;
    if (iVar1 == 0x800) {
      *in_FS_OFFSET = &stack0xffffff28;
      FUN_00403564(&iStack_c,(undefined4 *)piVar3[2],piVar3[1]);
      pcStack_e0 = thunk_FUN_00402fb8;
      uStack_e4 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_e4;
      DAT_0047f170 = 1;
      uVar2 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffff10;
      FUN_00467f7c(iStack_c,&iStack_10);
      *in_FS_OFFSET = uVar2;
      DAT_0047f170 = 0;
      return;
    }
    if (iVar1 == 0x801) {
      *in_FS_OFFSET = &stack0xffffff28;
      puStack_c4 = &stack0xfffffffc;
      puStack_b8 = &stack0xfffffffc;
      FUN_00402780(*(undefined4 **)(param_2[2] + 8),auStack_a4,0x94);
      pcStack_e0 = thunk_FUN_00402fb8;
      uStack_e4 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_e4;
      FUN_004035e0(&iStack_a8,acStack_90,0x80);
      piVar3 = &iStack_10;
      FUN_00479bf4(DAT_0047f178,uStack_9c,uStack_98,piVar3,iStack_a8,uStack_94);
      piStack_8[3] = 1;
      *in_FS_OFFSET = piVar3;
      FUN_004604dc();
      return;
    }
    puStack_c4 = &stack0xfffffffc;
    puStack_b8 = &stack0xfffffffc;
    if (iVar1 == 0x802) {
      uVar2 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffff28;
      puStack_c4 = &stack0xfffffffc;
      puStack_b8 = &stack0xfffffffc;
      FUN_00403484(&DAT_0047eecc);
      FUN_00403564(&DAT_0047eecc,*(undefined4 **)(piStack_8[2] + 8),*(uint *)(piStack_8[2] + 4));
      piStack_8[3] = 1;
      *in_FS_OFFSET = uVar2;
    }
  }
  else if (iVar1 == 0xc00) {
    DAT_0047eec8 = 0;
    DAT_0047eed0 = 0;
    DAT_0047eed8 = 1;
    pcStack_e0 = (code *)0x4602ee;
    puStack_c4 = &stack0xfffffffc;
    puStack_b8 = &stack0xfffffffc;
    PostMessageA((HWND)0x0,0,0,0);
  }
  else {
    if (iVar1 != 0xc01) {
      puStack_c4 = &stack0xfffffffc;
      puStack_b8 = &stack0xfffffffc;
      FUN_00460568();
      return;
    }
    DAT_0047eed8 = 1;
    DAT_0047eed9 = param_2[1] == 1;
    pcStack_e0 = (code *)0x460315;
    puStack_c4 = &stack0xfffffffc;
    puStack_b8 = &stack0xfffffffc;
    PostMessageA((HWND)0x0,0,0,0);
  }
  *in_FS_OFFSET = uStack_cc;
  FUN_004605ab();
  return;
}


