
/* ==== FUN_004562c0 @ 004562c0 ==== 
 * signature: undefined __thiscall FUN_004562c0(void * this, int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004562c0-00456392
 */

void __thiscall FUN_004562c0(void *this,int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int unaff_EBX;
  int unaff_EDI;
  
  pcVar2 = (char *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x4c) != 1) {
    pcVar2 = (char *)(param_1 + 0x2c);
  }
  piVar3 = FUN_004468b0(pcVar2,(char *)0x0,(undefined1 *)0x0,0);
  if (piVar3 == (int *)0x0) {
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcsc_008074dc,0xd6,&DAT_008098d4,s_log_txt_00801900
                 ,(byte *)s_Script_error__can_t_create_anim___00807508);
  }
  else {
    iVar1 = *piVar3;
    (**(code **)(iVar1 + 0x30))(0);
    if (piVar3[0x17] != 0) {
      (**(code **)(iVar1 + 0x38))(0);
    }
    (**(code **)(iVar1 + 4))((float)param_3,(float)param_4,piVar3[3]);
    (**(code **)(piVar3[0x31] + 4))(unaff_EBX,1);
    if (unaff_EDI != 0) {
      FUN_00456210(this,param_1,unaff_EBX);
      return;
    }
  }
  return;
}


