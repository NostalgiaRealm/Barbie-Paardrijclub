
/* ==== FUN_00415050 @ 00415050 ==== 
 * signature: undefined __register FUN_00415050(int * param_1)
 * body: 00415050-00415084
 */

void FUN_00415050(int *param_1)

{
  int iVar1;
  
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  iVar1 = TFont_get_Height(param_1[0x11]);
  if (iVar1 != param_1[0x16]) {
    *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 0x10;
    iVar1 = TFont_get_Height(param_1[0x11]);
    param_1[0x16] = iVar1;
  }
  FUN_00415714(param_1,0xb00e,0,0);
  return;
}


