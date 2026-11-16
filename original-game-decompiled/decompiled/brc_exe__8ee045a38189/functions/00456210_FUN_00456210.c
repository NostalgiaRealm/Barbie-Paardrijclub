
/* ==== FUN_00456210 @ 00456210 ==== 
 * signature: undefined __thiscall FUN_00456210(void * this, int param_1, int param_2)
 * body: 00456210-004562b6
 */

void __thiscall FUN_00456210(void *this,int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  
  pcVar1 = (char *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x4c) != 1) {
    pcVar1 = (char *)(param_1 + 0x2c);
  }
  iVar2 = FUN_00446bf0(pcVar1);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0xd8) == param_2)) && (*(short *)(iVar2 + 0x148) == 0)) {
    *(undefined2 *)((int)this + 0x54) = 1;
    *(undefined2 *)(*(int *)((int)this + 0x38) + 0x98) = 1;
    *(undefined4 *)((int)this + 0x58) = 0x6c;
    puVar3 = *(undefined1 **)(iVar2 + 0x100);
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_008098d4;
    }
    *(undefined1 **)((int)this + 0x5c) = puVar3;
    *(int *)((int)this + 0x60) = param_2;
    return;
  }
  FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcsc_008074dc,0xc6,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_Script_error__can_t_find_anim__s_0080752c);
  return;
}


