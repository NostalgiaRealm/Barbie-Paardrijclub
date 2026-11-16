
/* ==== FUN_00426f00 @ 00426f00 ==== 
 * signature: bool __fastcall FUN_00426f00(int param_1)
 * body: 00426f00-00426f10
 */

bool __fastcall FUN_00426f00(int param_1)

{
  BOOL BVar1;
  
  BVar1 = DeleteFileA((LPCSTR)(param_1 + 4));
  return BVar1 != 0;
}


