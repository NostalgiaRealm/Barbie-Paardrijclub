
/* ==== FUN_00496330 @ 00496330 ==== 
 * signature: undefined __thiscall FUN_00496330(void * this, int * param_1, int * param_2, int * param_3, undefined4 param_4, void * param_5)
 * body: 00496330-00496463
 */

void __thiscall
FUN_00496330(void *this,int *param_1,int *param_2,int *param_3,undefined4 param_4,void *param_5)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iStack_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uVar5 = param_4;
  if (param_2 == param_3) {
    *param_1 = (int)param_2;
    return;
  }
  do {
    iVar1 = param_2[2];
    if (((short)param_4 != 0) && (0.0 <= *(float *)(iVar1 + 0xc))) {
      *param_1 = (int)param_2;
      return;
    }
    if ((*(short *)(iVar1 + 0x60) == 0) || (bVar3 = false, *(int *)(iVar1 + 0x48) == 0)) {
      bVar3 = true;
    }
    if ((*(int *)(iVar1 + 0x18) != 0) && (bVar3)) {
      (**(code **)(*(int *)(iVar1 + 0x6c) + 4))();
      puVar4 = (undefined4 *)
               (**(code **)(*(int *)this + 0x2c))
                         (auStack_8,**(undefined4 **)(iVar1 + 0x14),*(undefined4 **)(iVar1 + 0x14),1
                          ,param_5);
      uVar5 = *puVar4;
    }
    piVar2 = *(int **)((int)param_5 + 4);
    iStack_c = iVar1;
    if (piVar2 == *(int **)((int)param_5 + 8)) {
      FUN_0049d660(param_5,piVar2,&iStack_c);
    }
    else {
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar1;
      }
      *(int *)((int)param_5 + 4) = *(int *)((int)param_5 + 4) + 4;
    }
    if ((*(int *)(iVar1 + 0x18) != 0) && (bVar3)) {
      puVar4 = (undefined4 *)
               (**(code **)(*(int *)this + 0x2c))
                         (auStack_4,uVar5,*(undefined4 *)(iVar1 + 0x14),0,param_5);
      uVar5 = *puVar4;
    }
    param_2 = (int *)*param_2;
  } while (param_2 != param_3);
  *param_1 = (int)param_2;
  return;
}


