
/* ==== FUN_00476f40 @ 00476f40 ==== 
 * signature: undefined __thiscall FUN_00476f40(void * this, void * param_1, short param_2)
 * body: 00476f40-00476f98
 */

void __thiscall FUN_00476f40(void *this,void *param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar4;
  
  iVar1 = *(int *)((int)this + 0x9440);
  sVar2 = (**(code **)(*(int *)this + 0x24))();
  if ((-1 < param_2) && (param_2 < sVar2)) {
    iVar4 = param_2 * 4;
    FUN_00469e50(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                  *(undefined1 *)(*(int *)(iVar1 + 8) + 2 + iVar4)));
    iVar3 = FUN_00469e70(param_1,CONCAT31((int3)((uint)extraout_ECX >> 8),
                                          *(undefined1 *)(*(int *)(iVar1 + 8) + 1 + iVar4)));
    FUN_00469ea0(param_1,CONCAT31((int3)((uint)iVar3 >> 8),
                                  *(undefined1 *)(*(int *)(iVar1 + 8) + iVar4)));
  }
  return;
}


