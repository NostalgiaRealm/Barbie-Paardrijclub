
/* ==== FUN_00424eec @ 00424eec ==== 
 * signature: undefined __register FUN_00424eec(int param_1, UINT param_2, undefined1 param_3)
 * body: 00424eec-00424f2f
 */

void FUN_00424eec(int param_1,UINT param_2,undefined1 param_3)

{
  UINT_PTR UVar1;
  
  FUN_00424f30(param_1);
  UVar1 = SetTimer((HWND)0x0,1,param_2,FUN_00423884);
  *(short *)(param_1 + 0x68) = (short)UVar1;
  *(bool *)(param_1 + 0x65) = (short)UVar1 != 0;
  *(undefined1 *)(param_1 + 0x66) = param_3;
  if (*(char *)(param_1 + 0x65) == '\0') {
    FUN_00425078(param_1);
  }
  return;
}


