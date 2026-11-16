
/* ==== FUN_00459b00 @ 00459b00 ==== 
 * signature: int * __thiscall FUN_00459b00(void * this, int param_1, int param_2)
 * body: 00459b00-00459c62
 */

int * __thiscall FUN_00459b00(void *this,int param_1,int param_2)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec3a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0045bba0((int)this + 0x18);
  *(int *)this = param_2;
  *(int *)((int)this + 4) = param_2;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined2 *)((int)this + 0x98) = 1;
  *(int *)((int)this + 0x94) = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  local_4 = 0;
  iVar5 = **(int **)((int)this + 4);
  *(int **)((int)this + 4) = *(int **)((int)this + 4) + 1;
  if (iVar5 == 5) {
    iVar5 = **(int **)((int)this + 4);
    *(int **)((int)this + 4) = *(int **)((int)this + 4) + 1;
    piVar1 = (int *)(iVar5 + *(int *)this);
    *(int **)((int)this + 8) = piVar1;
    *(int **)((int)this + 4) = piVar1;
    iVar5 = *piVar1;
    *(int **)((int)this + 4) = piVar1 + 1;
    *(int *)((int)this + 0x10) = iVar5;
    pvVar2 = operator_new(iVar5 * 4);
    *(void **)((int)this + 0xc) = pvVar2;
    iVar5 = 0;
    if (0 < *(int *)((int)this + 0x10)) {
      do {
        puVar3 = operator_new(0x54);
        local_4._0_1_ = 1;
        if (puVar3 == (undefined4 *)0x0) {
          pvVar2 = (void *)0x0;
        }
        else {
          pvVar2 = (void *)FUN_0045bcd0(puVar3);
        }
        local_4 = (uint)local_4._1_3_ << 8;
        puVar4 = FUN_0045bdc0(pvVar2,*(undefined4 **)((int)this + 4));
        *(void **)(*(int *)((int)this + 0xc) + *(int *)((int)pvVar2 + 8) * 4) = pvVar2;
        if (puVar4 == (undefined1 *)0xffffffff) {
          FUN_00419730(4,s_D__Projects_Omt_HCFramework_exec_00807640,0x36,&DAT_008098d4,
                       s_log_txt_00801900,&DAT_00801908);
          ExceptionList = local_c;
          return this;
        }
        iVar5 = iVar5 + 1;
        *(undefined1 **)((int)this + 4) = puVar4 + *(int *)((int)this + 4);
      } while (iVar5 < *(int *)((int)this + 0x10));
    }
    *(undefined1 *)((int)this + 0x14) = 1;
    *(int *)((int)this + 4) = *(int *)this + 8;
  }
  else {
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_exec_00807640,0x23,&DAT_008098d4,s_log_txt_00801900
                 ,(byte *)s_Script_executor_error__executor_v_00807668);
  }
  ExceptionList = local_c;
  return this;
}


