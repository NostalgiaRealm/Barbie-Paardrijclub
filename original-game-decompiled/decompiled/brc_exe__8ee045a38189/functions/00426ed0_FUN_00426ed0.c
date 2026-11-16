
/* ==== FUN_00426ed0 @ 00426ed0 ==== 
 * signature: bool __fastcall FUN_00426ed0(int param_1)
 * body: 00426ed0-00426efb
 */

bool __fastcall FUN_00426ed0(int param_1)

{
  HRESULT HVar1;
  
  if (param_1 + 4 == 0) {
    return false;
  }
  HVar1 = FUN_00426f20(param_1 + 0x108,param_1 + 4,param_1 + 0x310,param_1 + 0x20c);
  return (bool)('\x01' - (HVar1 != 0));
}


