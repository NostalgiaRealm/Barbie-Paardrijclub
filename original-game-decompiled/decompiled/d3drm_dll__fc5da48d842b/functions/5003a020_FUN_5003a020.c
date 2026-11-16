
/* ==== FUN_5003a020 @ 5003a020 ==== 
 * signature: uint __cdecl FUN_5003a020(int * param_1)
 * body: 5003a020-5003a08c
 */

/* WARNING: Type propagation algorithm not settling */

uint __cdecl FUN_5003a020(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_74 [22];
  uint uStack_1c;
  
  local_74[1] = 0x20000;
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1,local_74 + 1);
  if (iVar1 != 0) {
    return 0;
  }
  puVar2 = (undefined4 *)&stack0xffffff88;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  (**(code **)(local_74[0] + 0x58))(local_74,&stack0xffffff88);
  (**(code **)(*param_1 + 8))(param_1);
  return uStack_1c & 0x4000;
}


