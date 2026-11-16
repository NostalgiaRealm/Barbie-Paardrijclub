
/* ==== FUN_00408111 @ 00408111 ==== 
 * signature: undefined __register FUN_00408111(undefined2 * param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4, undefined4 param_5, undefined4 param_6)
 * body: 00408111-00408113
 */

void FUN_00408111(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  ushort *puVar1;
  uint auStack_10 [2];
  ushort uStack_8;
  ushort uStack_6;
  
  puVar1 = &uStack_8;
  FUN_00408018(auStack_10,param_2,param_3,(double)CONCAT44(param_6,param_5));
  FUN_00406c94(auStack_10[0],CONCAT22(extraout_var,60000),&uStack_6,puVar1);
  FUN_00406c94((uint)uStack_6,CONCAT22(extraout_var_00,0x3c),param_1,param_2);
  FUN_00406c94((uint)uStack_8,CONCAT22(extraout_var_01,1000),param_3,param_4);
  return;
}


