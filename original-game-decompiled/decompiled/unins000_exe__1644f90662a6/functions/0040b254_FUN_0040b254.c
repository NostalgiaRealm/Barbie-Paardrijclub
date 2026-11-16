
/* ==== FUN_0040b254 @ 0040b254 ==== 
 * signature: undefined __register FUN_0040b254(void)
 * body: 0040b254-0040b421
 */

void FUN_0040b254(void)

{
  LPCSTR pCVar1;
  HMENU hMenu;
  HANDLE pvVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 uVar3;
  undefined4 *in_FS_OFFSET;
  HWND in_stack_00000004;
  int in_stack_00000008;
  ushort in_stack_0000000c;
  short in_stack_0000000e;
  undefined4 *in_stack_00000010;
  UINT uPosition;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  UINT uFlags;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  LPCSTR local_c;
  undefined *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (LPCSTR)0x0;
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (in_stack_00000008 == 2) {
    ImportThunk_00404d84(in_stack_00000004,(LPCSTR)DelphiData_0040b434);
  }
  else if (in_stack_00000008 == 0x110) {
    pcStack_1c = (code *)&stack0xfffffffc;
    ImportThunk_00404db4(in_stack_00000004,(LPCSTR)DelphiData_0040b434,in_stack_00000010);
    pCVar1 = FUN_004034b0(DAT_0040e9f0);
    ImportThunk_00404dd4(in_stack_00000004,pCVar1);
    FUN_0040b228(0x3e9,0x1b,extraout_ECX,(int)&stack0xfffffffc);
    FUN_0040b228(0x3ea,0x8f,puVar4,(int)&stack0xfffffffc);
    FUN_004070d0((LPCSTR)*in_stack_00000010,(int *)&local_8);
    pCVar1 = FUN_004034b0(local_8);
    ImportThunk_00404da4(in_stack_00000004,0x3eb,pCVar1);
    FUN_0040b228(0x3ec,0x90,extraout_ECX_00,(int)&stack0xfffffffc);
    FUN_0040709c((LPCSTR)*in_stack_00000010,(int *)&local_c);
    FUN_00407540(local_c,(int *)&local_8);
    pCVar1 = FUN_004034b0(local_8);
    ImportThunk_00404da4(in_stack_00000004,0x3ed,pCVar1);
    FUN_0040b228(6,0x11,extraout_ECX_01,(int)&stack0xfffffffc);
    FUN_0040b228(0x3ee,0x12,puVar5,(int)&stack0xfffffffc);
    FUN_0040b228(7,0xe,puVar6,(int)&stack0xfffffffc);
    FUN_0040b228(0x3ef,0xf,puVar7,(int)&stack0xfffffffc);
    uFlags = 0;
    uPosition = 0xf060;
    hMenu = ImportThunk_00404d1c(in_stack_00000004,0);
    ImportThunk_00404ca4(hMenu,uPosition,uFlags);
  }
  else if (((in_stack_00000008 == 0x111) && (in_stack_0000000e == 0)) &&
          (((ushort)(in_stack_0000000c - 6) < 2 || ((ushort)(in_stack_0000000c - 0x3ee) < 2)))) {
    pcStack_1c = (code *)&stack0xfffffffc;
    pvVar2 = ImportThunk_00404d0c(in_stack_00000004,(LPCSTR)DelphiData_0040b434);
    if ((in_stack_0000000c == 6) || (in_stack_0000000c == 0x3ee)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined1 *)((int)pvVar2 + 4) = uVar3;
    if ((in_stack_0000000c == 0x3ee) || (in_stack_0000000c == 0x3ef)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined1 *)((int)pvVar2 + 5) = uVar3;
    ImportThunk_00404cd4(in_stack_00000004,(uint)in_stack_0000000c);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040b429;
  pcStack_20 = (code *)0x40b421;
  FUN_00403198((int *)&local_c,2);
  return;
}


