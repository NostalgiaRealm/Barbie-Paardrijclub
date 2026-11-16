
/* ==== FUN_0049778b @ 0049778b ==== 
 * signature: undefined __thiscall FUN_0049778b(void * this, undefined2 * param_1, undefined4 param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7)
 * body: 0049778b-0049778f
 */

void __thiscall
FUN_0049778b(void *this,undefined2 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  code *pcVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar3;
  
  iVar1 = *(int *)this;
  iVar3 = param_4;
  (**(code **)(iVar1 + 0x44))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  pcVar2 = *(code **)(iVar1 + 0x10);
  (*pcVar2)(*param_1,CONCAT22(extraout_var_00,param_1[1]),CONCAT22(extraout_var,param_1[2]));
  (**(code **)(iVar1 + 0x1c))(param_3 + 1,iVar3 + 1,param_5 + -1,param_4 + -1);
  (*pcVar2)(0,0,0);
  return;
}


