
/* ==== FUN_beb0adb0 @ beb0adb0 ==== 
 * signature: undefined __cdecl FUN_beb0adb0(undefined * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: beb0adb0-beb0ae52
 */

void __cdecl
FUN_beb0adb0(undefined *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  int iVar1;
  CHAR local_208 [260];
  undefined1 local_104 [260];
  
  if (*param_6 == 0) {
    *param_6 = 1;
    local_208[0] = '\0';
    local_104[0] = 0;
    LoadStringA(DAT_beb0ebc0,0x3ec,local_208,0x104);
    iVar1 = (*(code *)param_1)(0,local_208,local_104,param_2);
    if (iVar1 == 0) {
      return;
    }
  }
  (*(code *)param_1)(param_3,param_4,param_5,param_2);
  return;
}


