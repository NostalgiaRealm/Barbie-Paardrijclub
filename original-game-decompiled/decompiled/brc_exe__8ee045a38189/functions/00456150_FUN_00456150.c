
/* ==== FUN_00456150 @ 00456150 ==== 
 * signature: undefined __thiscall FUN_00456150(void * this, int param_1, int param_2)
 * body: 00456150-00456209
 */

void __thiscall FUN_00456150(void *this,int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int unaff_EBX;
  
  pcVar2 = (char *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x4c) != 1) {
    pcVar2 = (char *)(param_1 + 0x2c);
  }
  piVar3 = FUN_004468b0(pcVar2,(char *)0x0,(undefined1 *)0x0,0);
  if (piVar3 == (int *)0x0) {
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcsc_008074dc,0xb3,&DAT_008098d4,s_log_txt_00801900
                 ,(byte *)s_Script_error__can_t_create_anim___00807508);
  }
  else {
    iVar1 = *piVar3;
    (**(code **)(iVar1 + 0x30))(0);
    if (piVar3[0x17] != 0) {
      (**(code **)(iVar1 + 0x38))(0);
    }
    (**(code **)(piVar3[0x31] + 4))(param_2,1);
    if (unaff_EBX != 0) {
      FUN_00456210(this,param_1,param_2);
      return;
    }
  }
  return;
}


