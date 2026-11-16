
/* ==== FUN_70009880 @ 70009880 ==== 
 * signature: undefined __stdcall FUN_70009880(int param_1, WPARAM param_2, uint param_3)
 * body: 70009880-70009906
 */

void FUN_70009880(int param_1,WPARAM param_2,uint param_3)

{
  byte bVar1;
  LONG LVar2;
  
  if ((param_1 == 0) || (param_1 == 3)) {
    bVar1 = (byte)(param_3 >> 0x10);
    if ((param_3 >> 0x10 & 0x100) != 0) {
      bVar1 = bVar1 | 0x80;
    }
    bVar1 = *(byte *)((uint)bVar1 + DAT_700103d8);
    LVar2 = GetMessageTime();
    FUN_70008e60((int *)&PTR_DAT_70010250,(uint)(-((param_3 & 0x80000000) == 0) & 0x80),(uint)bVar1,
                 LVar2);
  }
  CallNextHookEx(DAT_700103d4,param_1,param_2,param_3);
  return;
}


