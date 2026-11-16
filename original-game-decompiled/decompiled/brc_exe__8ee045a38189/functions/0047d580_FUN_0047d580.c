
/* ==== FUN_0047d580 @ 0047d580 ==== 
 * signature: undefined __thiscall FUN_0047d580(void * this, int param_1, short param_2)
 * body: 0047d580-0047d6a5
 */

void __thiscall FUN_0047d580(void *this,int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *in_stack_ffffffb0;
  short in_stack_ffffffb4;
  undefined4 uVar5;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007edcf8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3 <= param_1) {
    uVar5 = 0x3a;
    ExceptionList = &local_c;
    FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_Anim_0080810c);
    puVar3 = FUN_00449b80(local_20,0x18,0,in_stack_ffffffb0,in_stack_ffffffb4,uVar5);
    local_34 = *puVar3;
    local_30 = puVar3[1];
    local_4 = 0;
    FUN_00401f80(local_2c,puVar3 + 2);
    local_24 = puVar3[4];
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_18);
  }
  if (param_1 != *(int *)((int)this + 0x14)) {
    iVar1 = *(int *)((int)this + 4);
    if (*(int *)(iVar1 + 4 + param_1 * 8) == 0) {
      *(undefined4 *)((int)this + 0x10) = 0;
    }
    else {
      if ((param_2 == 0) && (*(int *)((int)this + 0x10) != 0)) {
        puVar3 = *(undefined4 **)(iVar1 + param_1 * 8);
        puVar4 = (undefined4 *)*puVar3;
        for (iVar2 = *(int *)(*(int *)((int)this + 0x10) + 0x24);
            iVar2 != **(int **)(iVar1 + *(int *)((int)this + 0x14) * 8); iVar2 = *(int *)(iVar2 + 4)
            ) {
          if (puVar4 == puVar3) goto LAB_0047d66e;
          puVar4 = (undefined4 *)*puVar4;
        }
        if (puVar4 == puVar3) {
LAB_0047d66e:
          puVar4 = (undefined4 *)puVar4[1];
        }
        uVar5 = puVar4[2];
      }
      else {
        uVar5 = *(undefined4 *)(**(int **)(iVar1 + param_1 * 8) + 8);
      }
      *(undefined4 *)((int)this + 0x10) = uVar5;
    }
    *(int *)((int)this + 0x14) = param_1;
    (**(code **)(*(int *)this + 0x24))();
    *(undefined2 *)((int)this + 0x26) = 0;
  }
  ExceptionList = local_c;
  return;
}


