
/* ==== FUN_56666200 @ 56666200 ==== 
 * signature: undefined4 __cdecl FUN_56666200(int param_1, undefined4 param_2, undefined4 param_3, char * param_4)
 * body: 56666200-56666284
 */

undefined4 __cdecl FUN_56666200(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  
  cVar1 = *param_4;
  if (cVar1 == '\x01') {
    (**(code **)(*(int *)(param_1 + 0x96a) + 0xa8))
              (*(int *)(param_1 + 0x96a),param_4,param_2,param_3);
    return 0;
  }
  if (cVar1 != '\x02') {
    if (cVar1 != '\x03') {
      return 0;
    }
    (**(code **)(*(int *)(param_1 + 0x96a) + 0xa0))
              (*(int *)(param_1 + 0x96a),param_4,param_2,param_3);
    return 0;
  }
  (**(code **)(*(int *)(param_1 + 0x96a) + 0xac))(*(int *)(param_1 + 0x96a),param_4,param_2,param_3)
  ;
  return 0;
}


