
/* ==== FUN_0045e91c @ 0045e91c ==== 
 * signature: undefined __register FUN_0045e91c(void)
 * body: 0045e91c-0045ea45
 */

void FUN_0045e91c(void)

{
  int iVar1;
  byte *pbVar2;
  HCURSOR hCursor;
  HCURSOR hCursor_00;
  undefined4 extraout_ECX;
  uint uVar3;
  uint *in_FS_OFFSET;
  int in_stack_00000004;
  uint in_stack_ffffffc4;
  uint uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 local_18;
  undefined1 local_14;
  int local_10;
  undefined1 local_c;
  int local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_30;
  uVar3 = 0;
  TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1e0),&local_8);
  if ((DAT_0047f088 & 0x40) != 0) {
    iVar1 = FUN_004035f8(local_8);
    pbVar2 = (byte *)FUN_004037c8(&local_8);
    uVar3 = FUN_00450990(pbVar2,iVar1);
    uVar3 = (uint)(uVar3 == DAT_0047f070);
  }
  if (((char)uVar3 == '\0') && (DAT_0047f178 != 0)) {
    local_18 = 0x45ea60;
    local_14 = 0xb;
    local_10 = local_8;
    local_c = 0xb;
    in_stack_ffffffc4 = uVar3;
    uVar3 = FUN_004799bc(DAT_0047f178,DelphiKnownData_0045ea56 + 0x1e,(int)&local_18,0,'\0',1);
  }
  if ((char)uVar3 == '\0') {
    hCursor = GetCursor();
    hCursor_00 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f02);
    SetCursor(hCursor_00);
    Sleep(0x2ee);
    SetCursor(hCursor);
    FUN_0042cd18(DAT_0047eca8,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),2),0);
    TForm_set_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1e0),(uint *)0x0);
    (**(code **)(**(int **)(*(int *)(in_stack_00000004 + -4) + 0x1e0) + 0x78))();
  }
  else {
    DAT_0047f147 = 0;
    TForm_set_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1e0),(uint *)0x0);
  }
  *in_FS_OFFSET = in_stack_ffffffc4;
  FUN_00403484(&local_8);
  return;
}


