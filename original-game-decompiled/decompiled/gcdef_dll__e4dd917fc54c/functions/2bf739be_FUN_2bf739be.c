
/* ==== FUN_2bf739be @ 2bf739be ==== 
 * signature: int __fastcall FUN_2bf739be(int param_1)
 * body: 2bf739be-2bf739f9
 */

int __fastcall FUN_2bf739be(int param_1)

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


