
/* ==== FUN_10005690 @ 10005690 ==== 
 * signature: undefined4 __cdecl FUN_10005690(int param_1, undefined2 param_2)
 * body: 10005690-100056f8
 */

undefined4 __cdecl FUN_10005690(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 local_4;
  undefined2 local_2;
  
  if (param_1 == -1) {
    SetLastError(0x2736);
    return 0;
  }
  local_2 = param_2;
  local_4 = 1;
  Ordinal_21(param_1,0xffff,0x80,&local_4,4);
  iVar1 = Ordinal_3(param_1);
  if (iVar1 == -1) {
    GetLastError();
    return 0;
  }
  return 1;
}


