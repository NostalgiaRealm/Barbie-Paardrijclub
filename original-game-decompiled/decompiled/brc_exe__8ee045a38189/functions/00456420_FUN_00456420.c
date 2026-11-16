
/* ==== FUN_00456420 @ 00456420 ==== 
 * signature: undefined __stdcall FUN_00456420(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00456420-004564af
 */

void FUN_00456420(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  int *piVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(param_2 + 0xc);
  if (*(int *)(param_2 + 0x4c) != 1) {
    pcVar3 = (char *)(param_2 + 0x2c);
  }
  pcVar1 = (char *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x4c) != 1) {
    pcVar1 = (char *)(param_1 + 0x2c);
  }
  piVar2 = FUN_004468b0(pcVar1,pcVar3,(undefined1 *)0x0,0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((float)param_3,(float)param_4,(float)param_5);
    return;
  }
  FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcsc_008074dc,0x106,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_Script_error__can_t_copy_anim__s_00807550);
  return;
}


