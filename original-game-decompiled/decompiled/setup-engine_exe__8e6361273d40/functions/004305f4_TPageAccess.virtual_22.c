
/* ==== TPageAccess.virtual_22 @ 004305f4 ==== 
 * signature: undefined __register TPageAccess.virtual_22(int param_1, int param_2, int param_3)
 * body: 004305f4-00430634
 * note: Independently verified entry; input bytes unchanged. Evidence: TPageAccess.virtual_22
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPageAccess.virtual_22 */

void TPageAccess_virtual_22(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_3 != param_2) {
    uVar1 = FUN_0040b954(*(undefined4 **)(param_1 + 8),param_2);
    uVar2 = FUN_0040b954(*(undefined4 **)(param_1 + 8),param_3);
    FUN_0040ba1c(*(undefined4 **)(param_1 + 8),param_2,uVar2);
    FUN_0040ba1c(*(undefined4 **)(param_1 + 8),param_3,uVar1);
  }
  return;
}


