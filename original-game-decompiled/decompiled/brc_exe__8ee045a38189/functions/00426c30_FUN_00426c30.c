
/* ==== FUN_00426c30 @ 00426c30 ==== 
 * signature: undefined __thiscall FUN_00426c30(void * this, undefined4 param_1)
 * body: 00426c30-00426cb0
 */

void __thiscall FUN_00426c30(void *this,undefined4 param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  undefined4 unaff_retaddr;
  undefined1 local_10 [16];
  
  piVar2 = *(int **)((int)this + 0xc);
  if ((((piVar2 != (int *)0x0) && (*(short *)((int)this + 0x14) != 0)) && (piVar2[0x17] == 0)) &&
     (piVar2[0x12] == 0)) {
    (**(code **)(*piVar2 + 0x68))(local_10);
    sVar1 = *(short *)((int)this + 0x16);
    iVar3 = *(int *)(*(int *)((int)this + 0x10) + 0x94);
    if (iVar3 != 0) {
      sVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0x70))(iVar3,unaff_retaddr,param_1);
      *(short *)((int)this + 0x16) = sVar4;
      if (sVar4 != sVar1) {
        if (sVar4 != 0) {
          (**(code **)(*(int *)this + 8))();
          return;
        }
        (**(code **)(*(int *)this + 0xc))();
      }
    }
  }
  return;
}


