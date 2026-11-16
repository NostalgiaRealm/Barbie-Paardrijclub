
/* ==== FUN_004a6ec0 @ 004a6ec0 ==== 
 * signature: undefined __thiscall FUN_004a6ec0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004a6ec0-004a6fb7
 */

void __thiscall
FUN_004a6ec0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = 0x3f000000;
  pcVar1 = *(code **)(*(int *)this + 0x88);
  uVar2 = param_4;
  (*pcVar1)(0,0,0,param_1,param_2,param_3,param_4,0x3f000000,param_5,1);
  uVar5 = 0x3f000000;
  uVar3 = param_4;
  (*pcVar1)(0,0x1000,0,param_3,uVar2,uVar6,param_4,0x3f000000,param_5,1);
  uVar4 = 0x3f000000;
  uVar2 = param_4;
  (*pcVar1)(0,0x2000,0,uVar6,uVar3,uVar5,param_4,0x3f000000,param_5,1);
  uVar6 = 0x3f000000;
  uVar3 = param_4;
  (*pcVar1)(0,0x3000,0,uVar5,uVar2,uVar4,param_4,0x3f000000,param_5,1);
  uVar5 = 0x3f000000;
  uVar2 = param_4;
  (*pcVar1)(0x1000,0,0,uVar4,uVar3,uVar6,param_4,0x3f000000,param_5,1);
  (*pcVar1)(0x3000,0,0,uVar6,uVar2,uVar5,param_4,0x3f000000,param_5,1);
  return;
}


