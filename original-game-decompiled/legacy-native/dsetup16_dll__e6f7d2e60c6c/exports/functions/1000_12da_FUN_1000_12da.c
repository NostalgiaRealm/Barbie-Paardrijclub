
/* ==== FUN_1000_12da @ 1000:12da ==== 
 * signature: undefined __cdecl16near FUN_1000_12da(void)
 * body: 1000:12da-1000:1324
 */

void __cdecl16near FUN_1000_12da(int *param_1)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1000_157d(0x200);
  if (in_DX == 0) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
    param_1[0x79] = 1;
    in_DX = 0x1020;
    iVar1 = (int)param_1 + 0xf1;
  }
  else {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 8;
    param_1[0x79] = 0x200;
  }
  param_1[1] = in_DX;
  *param_1 = iVar1;
  param_1[4] = in_DX;
  param_1[3] = iVar1;
  param_1[2] = 0;
  return;
}


