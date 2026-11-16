
/* ==== Direct3DCreate @ 56661760 ==== 
 * signature: undefined4 __stdcall Direct3DCreate(LPCRITICAL_SECTION param_1, undefined4 * param_2, int param_3)
 * body: 56661760-56661855
 */

undefined4 Direct3DCreate(LPCRITICAL_SECTION param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
                    /* 0x1760  1  Direct3DCreate */
  DAT_56687464 = param_1;
  EnterCriticalSection(param_1);
  *param_2 = 0;
  iVar1 = FUN_5666d310((int *)&local_4,0x4c);
  if (iVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return 0x8007000e;
  }
  puVar2 = local_4;
  for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *local_4 = &PTR_FUN_56681068;
  local_4[1] = 1;
  local_4[3] = 0;
  local_4[5] = 0;
  local_4[7] = 0;
  local_4[0xe] = &PTR_FUN_56681030;
  local_4[0xf] = local_4;
  local_4[0x10] = &PTR_FUN_56681040;
  local_4[0x11] = local_4;
  if (param_3 == 0) {
    local_4[0xd] = local_4 + 0xe;
  }
  else {
    local_4[0xd] = param_3;
  }
  local_4[10] = 1;
  local_4[0xc] = param_3;
  *param_2 = local_4 + 0xe;
  LeaveCriticalSection(DAT_56687464);
  return 0;
}


