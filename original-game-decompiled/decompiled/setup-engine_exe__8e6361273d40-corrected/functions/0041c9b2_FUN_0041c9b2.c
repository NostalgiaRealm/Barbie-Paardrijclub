
/* ==== FUN_0041c9b2 @ 0041c9b2 ==== 
 * signature: undefined __register FUN_0041c9b2(int * param_1, int * param_2)
 * body: 0041c9b2-0041c9b3
 */

void FUN_0041c9b2(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar3 = *(undefined4 *)(*param_1 + 0x24);
  uVar2 = *(undefined4 *)(*param_1 + 0x30);
  piVar4 = param_1;
  uVar1 = FUN_0041c95c();
  (**(code **)(*param_2 + 4))(param_2,0x41c9f8,uVar1,uVar2,param_1,uVar3,piVar4);
  return;
}


