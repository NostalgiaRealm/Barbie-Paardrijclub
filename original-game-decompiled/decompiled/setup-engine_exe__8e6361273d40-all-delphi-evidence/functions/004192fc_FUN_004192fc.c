
/* ==== FUN_004192fc @ 004192fc ==== 
 * signature: undefined __register FUN_004192fc(int param_1)
 * body: 004192fc-0041931f
 */

void FUN_004192fc(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_00419068(param_1);
  if ((bVar1) && (*(int *)(param_1 + 0x40) != 0)) {
    ImageList_DragLeave(*(HWND *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}


