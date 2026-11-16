
/* ==== FUN_00419394 @ 00419394 ==== 
 * signature: bool __register FUN_00419394(int param_1)
 * body: 00419394-004193da
 */

bool FUN_00419394(int param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_00419068(param_1);
  if ((bVar1) && (*(char *)(param_1 + 0x44) != '\0')) {
    iVar2 = FUN_004192fc(param_1);
    ImageList_EndDrag();
    bVar1 = iVar2 != 0;
    *(undefined1 *)(param_1 + 0x44) = 0;
    FUN_004191e8(param_1,-1);
    ShowCursor(1);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


