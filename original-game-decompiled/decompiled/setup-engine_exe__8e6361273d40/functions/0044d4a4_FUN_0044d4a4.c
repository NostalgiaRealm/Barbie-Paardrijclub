
/* ==== FUN_0044d4a4 @ 0044d4a4 ==== 
 * signature: undefined __register FUN_0044d4a4(int * param_1)
 * body: 0044d4a4-0044d53d
 */

void FUN_0044d4a4(int *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 in_ZF;
  
  FUN_00403708((uint *)*param_1,(uint *)(DelphiKnownData_0044d53e + 10));
  if (!(bool)in_ZF) {
    cVar1 = *(char *)*param_1;
    if (cVar1 == '\\') {
      FUN_0040383c(param_1,1,1);
    }
    if (*(char *)*param_1 == '.') {
      FUN_0040383c(param_1,1,4);
    }
    pcVar2 = FUN_004253c8('\\',(LPCSTR)*param_1);
    if (pcVar2 == (char *)0x0) {
      FUN_00403484(param_1);
    }
    else {
      FUN_0040383c(param_1,1,(int)pcVar2);
      FUN_00403644(param_1,(undefined4 *)(DelphiKnownData_0044d53e + 0x16),(undefined4 *)*param_1);
    }
    if (cVar1 == '\\') {
      FUN_00403644(param_1,(undefined4 *)(DelphiKnownData_0044d53e + 10),(undefined4 *)*param_1);
    }
    return;
  }
  FUN_00403484(param_1);
  return;
}


