
/* ==== FUN_500010b0 @ 500010b0 ==== 
 * signature: undefined4 __cdecl FUN_500010b0(undefined4 * param_1)
 * body: 500010b0-50001185
 */

undefined4 __cdecl FUN_500010b0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == (undefined4 *)0x0) {
    LeaveCriticalSection(DAT_50051a70);
    uVar2 = FUN_500134a0(0x88760316);
    return uVar2;
  }
  *param_1 = 0;
  uVar1 = FUN_50010e20((int *)&local_4,0x20);
  if (uVar1 != 0) {
    LeaveCriticalSection(DAT_50051a70);
    uVar2 = FUN_50013490();
    return uVar2;
  }
  *local_4 = 0;
  local_4[1] = 0;
  local_4[2] = &PTR_FUN_5004d2b8;
  local_4[3] = 1;
  local_4[4] = local_4;
  local_4[5] = &PTR_FUN_5004d348;
  local_4[6] = 0;
  local_4[7] = local_4;
  *param_1 = local_4 + 2;
  DAT_5004d2ac = DAT_5004d2ac + 1;
  LeaveCriticalSection(DAT_50051a70);
  return 0;
}


