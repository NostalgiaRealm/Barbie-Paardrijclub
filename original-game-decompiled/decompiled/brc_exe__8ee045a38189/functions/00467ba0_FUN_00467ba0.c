
/* ==== FUN_00467ba0 @ 00467ba0 ==== 
 * signature: undefined __fastcall FUN_00467ba0(int * param_1)
 * body: 00467ba0-00467bfe
 */

void __fastcall FUN_00467ba0(int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  iVar1 = *param_1;
  fVar2 = (float10)(**(code **)(iVar1 + 0x24))();
  fVar3 = (float10)(**(code **)(iVar1 + 0x28))();
  (**(code **)(iVar1 + 0x5c))(auStack_8,&piStack_4);
  lVar4 = __ftol();
  lVar5 = __ftol();
  *piStack_4 = (int)lVar4;
  piStack_4[1] = (int)lVar5;
  piStack_4[2] = (int)lVar4 + (int)(float)fVar2;
  piStack_4[3] = (int)lVar5 + (int)(float)fVar3;
  return;
}


