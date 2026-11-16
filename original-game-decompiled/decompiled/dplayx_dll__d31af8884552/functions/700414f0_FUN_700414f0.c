
/* ==== FUN_700414f0 @ 700414f0 ==== 
 * signature: undefined __cdecl FUN_700414f0(int param_1, int * param_2, int param_3, int param_4, int param_5, undefined4 param_6)
 * body: 700414f0-7004156f
 */

void __cdecl
FUN_700414f0(int param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int *local_4;
  
  local_4 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    FUN_70041060(param_1,local_4,param_6,1,&local_4);
  }
  for (; param_4 != 0; param_4 = param_4 + -1) {
    FUN_70041060(param_1,local_4,param_6,0,&local_4);
  }
  for (; param_5 != 0; param_5 = param_5 + -1) {
    FUN_70041470(param_1,local_4,&local_4);
  }
  return;
}


