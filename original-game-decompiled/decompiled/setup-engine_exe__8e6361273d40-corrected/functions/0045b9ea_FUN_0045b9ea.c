
/* ==== FUN_0045b9ea @ 0045b9ea ==== 
 * signature: undefined __register FUN_0045b9ea(void)
 * body: 0045b9ea-0045b9eb
 */

void FUN_0045b9ea(void)

{
  HDC hdc;
  HGDIOBJ h;
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uVar4;
  int iStack_8;
  
  iStack_8 = FUN_0045b5a8(*(int *)(in_stack_00000004 + -4),0x4b);
  hdc = GetDC((HWND)0x0);
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe0;
  h = (HGDIOBJ)FUN_0041a6bc(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x44));
  SelectObject(hdc,h);
  iVar3 = 5;
  pbVar2 = &DAT_0047cfe8;
  do {
    iVar1 = FUN_0042e544(hdc,(undefined *)(&DAT_0047eb6c)[*pbVar2],'\x01');
    if (iStack_8 < iVar1 + 0x14) {
      iStack_8 = iVar1 + 0x14;
    }
    pbVar2 = pbVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *in_FS_OFFSET = uVar4;
  ReleaseDC((HWND)0x0,hdc);
  return;
}


