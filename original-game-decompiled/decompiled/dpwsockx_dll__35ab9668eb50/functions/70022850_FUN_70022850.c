
/* ==== FUN_70022850 @ 70022850 ==== 
 * signature: undefined4 __cdecl FUN_70022850(undefined2 param_1)
 * body: 70022850-70022898
 */

undefined4 __cdecl FUN_70022850(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  DWORD local_4;
  
  local_4 = 0;
  FUN_700211a0(&local_4);
  if (local_4 == 0) {
    return 0x887700fa;
  }
  iVar1 = FUN_70021160();
  if (iVar1 == 0) {
    return 0x887700fa;
  }
  uVar2 = FUN_70021420(param_1);
  return uVar2;
}


