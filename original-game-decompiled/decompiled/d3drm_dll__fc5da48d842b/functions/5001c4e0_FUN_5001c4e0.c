
/* ==== FUN_5001c4e0 @ 5001c4e0 ==== 
 * signature: undefined __cdecl FUN_5001c4e0(int * param_1, undefined4 * param_2, uint param_3, undefined4 param_4)
 * body: 5001c4e0-5001c569
 */

void __cdecl FUN_5001c4e0(int *param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;
  
  if ((param_3 & 1) != 0) {
    (**(code **)(*param_1 + 0x1c))(param_1,*param_2,param_2[1],param_2[2],param_4);
    return;
  }
  if ((param_3 & 2) != 0) {
    (**(code **)(*param_1 + 0x24))(param_1,*param_2,param_2[1],param_4);
    return;
  }
  (**(code **)(*param_1 + 0x40))(param_1,&DAT_5004f370);
  if ((param_3 & 8) != 0) {
    (**(code **)(*param_1 + 0x2c))();
    return;
  }
  (**(code **)(*param_1 + 0x14))(param_1,unaff_retaddr,param_2);
  return;
}


