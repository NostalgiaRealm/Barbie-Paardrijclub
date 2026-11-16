
/* ==== FUN_0040d10e @ 0040d10e ==== 
 * signature: undefined4 __register FUN_0040d10e(int * param_1)
 * body: 0040d10e-0040d10f
 */

undefined4 FUN_0040d10e(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  
  uVar1 = (**(code **)(*param_1 + 8))(param_1,0,1);
  uVar2 = (**(code **)(*param_1 + 8))(param_1,0,CONCAT22(extraout_var,2));
  (**(code **)(*param_1 + 8))(param_1,uVar1,0);
  return uVar2;
}


