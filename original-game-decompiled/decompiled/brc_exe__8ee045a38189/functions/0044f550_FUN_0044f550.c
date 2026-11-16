
/* ==== FUN_0044f550 @ 0044f550 ==== 
 * signature: bool __thiscall FUN_0044f550(void * this, undefined4 param_1, int param_2)
 * body: 0044f550-0044f614
 */

bool __thiscall FUN_0044f550(void *this,undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int unaff_retaddr;
  undefined4 uVar5;
  char *pcVar6;
  
  iVar4 = *(int *)(param_2 + 0x10);
  uVar2 = (**(code **)(iVar4 + 0x14))();
  if (uVar2 == 0) {
    pcVar6 = s_Size_is_0_for_sound__s__0080719c;
    uVar5 = 0xd4c;
  }
  else {
    pvVar3 = operator_new(uVar2);
    puVar1 = (undefined4 *)((int)this + 0x18);
    *puVar1 = pvVar3;
    if ((pvVar3 != (void *)0x0) && (uVar2 != 0)) {
      (**(code **)(iVar4 + 4))(pvVar3,uVar2);
      FUN_0044fa00(puVar1,(int *)&stack0x00000000,0x5622);
      iVar4 = _AIL_quick_load_mem_8(*puVar1,unaff_retaddr);
      *(int *)((int)this + 0x1c) = iVar4;
      return iVar4 != 0;
    }
    pcVar6 = s_Can_t_get_memory_for_sound__s__0080717c;
    uVar5 = 0xd53;
  }
  FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,uVar5,&DAT_008098d4,s_log_txt_00801900,
               (byte *)pcVar6);
  return false;
}


