
/* ==== FUN_70047e20 @ 70047e20 ==== 
 * signature: undefined4 __cdecl FUN_70047e20(undefined4 * param_1, undefined4 * param_2)
 * body: 70047e20-70047e9f
 */

undefined4 __cdecl FUN_70047e20(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_58 [3];
  CHAR local_4c [52];
  CHAR local_18 [20];
  undefined4 local_4;
  
  puVar2 = local_58;
  for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_58[0] = 3;
  local_58[1] = param_1[1];
  local_58[2] = param_1[2];
  local_4 = param_1[3];
  if ((LPCWSTR)param_1[8] != (LPCWSTR)0x0) {
    FUN_70054d60(local_18,(LPCWSTR)param_1[8],0x14);
  }
  if ((LPCWSTR)param_1[9] != (LPCWSTR)0x0) {
    FUN_70054d60(local_4c,(LPCWSTR)param_1[9],0x34);
  }
  *param_2 = 0x58;
  puVar2 = local_58;
  for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}


