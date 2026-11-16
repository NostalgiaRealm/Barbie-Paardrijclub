
/* ==== FUN_00467ac0 @ 00467ac0 ==== 
 * signature: undefined __fastcall FUN_00467ac0(int * param_1)
 * body: 00467ac0-00467b30
 */

void __fastcall FUN_00467ac0(int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  longlong lVar4;
  longlong lVar5;
  int *unaff_retaddr;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar1 = *param_1;
  fVar2 = (float10)(**(code **)(iVar1 + 0x24))();
  fVar3 = (float10)(**(code **)(iVar1 + 0x28))();
  (**(code **)(iVar1 + 0x5c))(auStack_8,auStack_4);
  lVar4 = __ftol();
  lVar5 = __ftol();
  *unaff_retaddr = (int)lVar4;
  unaff_retaddr[1] = (int)lVar5;
  unaff_retaddr[2] = (int)lVar4 + (int)(float)fVar3;
  unaff_retaddr[3] = (int)lVar5 + (int)(float)fVar2;
  return;
}


