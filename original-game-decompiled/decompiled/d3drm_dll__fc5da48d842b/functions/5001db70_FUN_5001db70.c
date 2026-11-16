
/* ==== FUN_5001db70 @ 5001db70 ==== 
 * signature: undefined4 __cdecl FUN_5001db70(int * param_1, int param_2, int * param_3, undefined4 param_4, undefined4 param_5, uint param_6, undefined * param_7, undefined4 param_8)
 * body: 5001db70-5001dc48
 */

undefined4 __cdecl
FUN_5001db70(int *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            uint param_6,undefined *param_7,undefined4 param_8)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  undefined3 extraout_var_00;
  undefined4 *puVar3;
  undefined4 *in_stack_00000038;
  
  if (DAT_5004f35c == 0) {
    piVar2 = (int *)FUN_50025d70();
    if (piVar2 == (int *)0x0) {
      return 0x8876030f;
    }
    bVar1 = FUN_5001dc50(param_3,param_2,piVar2,param_1);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      return 0x88760314;
    }
    puVar3 = FUN_500040e0((int)piVar2,&DAT_5004b200,0,&DAT_5004b3b0);
    (*(code *)param_7)(puVar3,&DAT_5004b3b0,param_8);
  }
  else {
    bVar1 = FUN_5001dc50(param_3,param_2,DAT_50051718,param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      return 0x88760314;
    }
    DAT_5004f35c = 0;
  }
  if ((param_6 & 0x80) != 0) {
    *in_stack_00000038 = 1;
  }
  return 0;
}


