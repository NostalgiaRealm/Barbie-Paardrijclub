
/* ==== FUN_5a008df0 @ 5a008df0 ==== 
 * signature: undefined4 __cdecl FUN_5a008df0(int * param_1, int param_2, int param_3)
 * body: 5a008df0-5a008e71
 */

undefined4 __cdecl FUN_5a008df0(int *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  local_c = 0;
  while( true ) {
    if (param_3 < local_c) {
      return 0x88760314;
    }
    iVar2 = (**(code **)(*param_1 + 0x20))(param_1,local_c + param_2,1,&local_8);
    if ((iVar2 < 0) || (local_8 == 0)) break;
    pcVar1 = (char *)(local_c + param_2);
    local_c = local_c + 1;
    if (*pcVar1 == '\0') {
      return 0;
    }
  }
  return 0x88760314;
}


