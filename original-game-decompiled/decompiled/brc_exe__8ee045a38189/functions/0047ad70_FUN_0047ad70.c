
/* ==== FUN_0047ad70 @ 0047ad70 ==== 
 * signature: undefined __thiscall FUN_0047ad70(void * this, int * param_1, undefined4 param_2)
 * body: 0047ad70-0047aed2
 */

void __thiscall FUN_0047ad70(void *this,int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  code *pcVar3;
  longlong lVar4;
  undefined2 *unaff_retaddr;
  undefined4 local_10;
  undefined4 local_c;
  code *pcStack_4;
  
  lVar4 = __ftol();
  local_c = (code *)lVar4;
  lVar4 = __ftol();
  local_10 = (code *)lVar4;
  piVar2 = *(int **)((int)this + 0x10);
  if (piVar2 != (int *)0x0) {
    if (((piVar2[1] == 0) || (*(int *)(piVar2[1] + 0xc) == 0)) &&
       ((**(code **)(*(int *)*piVar2 + 0xc))(0x43616e76,piVar2[2]), piVar2[1] == 0)) {
      iVar1 = FUN_00479fa0((void *)(*piVar2 + 0x10),0x43616e76,piVar2[2]);
      piVar2[1] = iVar1;
    }
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(piVar2[1] + 0xc);
  }
  if ((*(int **)((int)this + 0xc) != (int *)0x0) && (param_1 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0x28))();
    (**(code **)(*piVar2 + 0x48))(0);
    pcVar3 = *(code **)(*param_1 + 0x28);
    local_c = pcVar3;
    piVar2 = (int *)(*pcVar3)();
    (**(code **)(*piVar2 + 0x48))(0);
    if (param_1 == (int *)0x0) {
      local_10 = (code *)CONCAT22(unaff_retaddr[2],*unaff_retaddr);
      local_c = (code *)CONCAT22(unaff_retaddr[6],unaff_retaddr[4]);
      (**(code **)(*(int *)this + 0x1c))(&local_10,0,param_2,unaff_EBX,unaff_EBP);
    }
    else {
      piVar2 = *(int **)param_1[1];
      pcVar3 = local_10;
      if (piVar2 != (int *)param_1[1]) {
        pcStack_4 = *(code **)(*(int *)this + 0x1c);
        do {
          (*pcStack_4)(piVar2 + 2,param_1,param_2,unaff_EBX,unaff_EBP);
          piVar2 = (int *)*piVar2;
          pcVar3 = local_10;
        } while (piVar2 != (int *)param_1[1]);
      }
    }
    piVar2 = (int *)(*pcVar3)();
    (**(code **)(*piVar2 + 0x4c))();
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0x28))();
    (**(code **)(*piVar2 + 0x4c))();
    if (*(int *)((int)this + 0x10) != 0) {
      *(undefined4 *)((int)this + 0xc) = 0;
    }
  }
  return;
}


