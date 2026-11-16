
/* ==== FUN_20001428 @ 20001428 ==== 
 * signature: undefined __stdcall FUN_20001428(int param_1)
 * body: 20001428-2000146a
 */

void FUN_20001428(int param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (DAT_20034030 == 0) {
    uVar2 = _AIL_ms_count_0();
    uVar3 = _AIL_ms_count_0();
    uVar1 = (uint)uVar3;
    while (uVar1 < (uint)(param_1 * 0x10 + (int)uVar2)) {
      Sleep(1);
      uVar3 = _AIL_ms_count_0();
      uVar1 = (uint)uVar3;
    }
  }
  return;
}


