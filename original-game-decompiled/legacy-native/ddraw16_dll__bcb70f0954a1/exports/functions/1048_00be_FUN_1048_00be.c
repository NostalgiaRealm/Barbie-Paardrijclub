
/* ==== FUN_1048_00be @ 1048:00be ==== 
 * signature: undefined __cdecl16far FUN_1048_00be(void)
 * body: 1048:00be-1048:0112
 */

int __cdecl16far FUN_1048_00be(char *param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  int local_4;
  
  iVar2 = 0;
  local_4 = 1;
  if (*param_1 == '-') {
    local_4 = -1;
    param_1 = param_1 + 1;
  }
  cVar1 = *param_1;
  while (((cVar1 != '\0' && ('/' < *param_1)) && (*param_1 < ':'))) {
    iVar2 = (int)*param_1 + iVar2 * 10 + -0x30;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return local_4 * iVar2;
}


