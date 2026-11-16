
/* ==== FUN_70045990 @ 70045990 ==== 
 * signature: undefined4 __cdecl FUN_70045990(undefined4 * param_1, undefined4 * param_2)
 * body: 70045990-700459e3
 */

undefined4 __cdecl FUN_70045990(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_4;
  
  puVar2 = param_2;
  puVar3 = param_1;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_70045430(&local_4,(LPCSTR)param_2[0xc]);
  param_1[0xc] = local_4;
  FUN_70045430(&local_4,(LPCSTR)param_2[0xd]);
  param_1[0xd] = local_4;
  return 0;
}


