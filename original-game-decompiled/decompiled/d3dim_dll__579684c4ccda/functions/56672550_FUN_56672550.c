
/* ==== FUN_56672550 @ 56672550 ==== 
 * signature: undefined4 __stdcall FUN_56672550(int param_1, int param_2, undefined4 param_3)
 * body: 56672550-566725f5
 */

undefined4 FUN_56672550(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_8;
  undefined4 local_4;
  
  uVar1 = **(undefined4 **)(param_1 + 0x54c);
  local_8 = param_2;
  local_4 = param_3;
  EnterCriticalSection(DAT_56687464);
  if (*(int *)(param_1 + 0x996) != 0) {
    LeaveCriticalSection(DAT_56687464);
    return 0x88760302;
  }
  if ((0 < param_2) && (param_2 < 8)) {
    uVar1 = D3DHELInst_D3DOP_STATELIGHT(uVar1,1,&local_8);
    LeaveCriticalSection(DAT_56687464);
    return uVar1;
  }
  LeaveCriticalSection(DAT_56687464);
  return 0x80070057;
}


