
/* ==== FUN_0041f198 @ 0041f198 ==== 
 * signature: int __fastcall FUN_0041f198(int param_1)
 * body: 0041f198-0041f1d3
 */

int __fastcall FUN_0041f198(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  if (*(HDC *)(param_1 + 8) != (HDC)0x0) {
    local_4 = SaveDC(*(HDC *)(param_1 + 8));
  }
  if (*(HDC *)(param_1 + 8) != *(HDC *)(param_1 + 4)) {
    iVar1 = SaveDC(*(HDC *)(param_1 + 4));
    if (iVar1 != 0) {
      local_4 = -1;
    }
  }
  return local_4;
}


