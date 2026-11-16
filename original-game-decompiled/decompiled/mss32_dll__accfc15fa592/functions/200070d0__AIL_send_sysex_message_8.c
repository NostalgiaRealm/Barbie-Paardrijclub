
/* ==== _AIL_send_sysex_message@8 @ 200070d0 ==== 
 * signature: undefined __stdcall _AIL_send_sysex_message@8(int param_1, undefined1 * param_2)
 * body: 200070d0-2000716d
 */

void _AIL_send_sysex_message_8(int param_1,undefined1 *param_2)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  
                    /* 0x70d0  134  _AIL_send_sysex_message@8 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      iVar3 = FUN_20001c10();
      bVar1 = true;
      if (iVar3 != 0) goto LAB_20007114;
    }
  }
  bVar1 = false;
LAB_20007114:
  puVar2 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_send_sysex_message_0x_lX_0x__20035878,param_1,param_2);
  }
  if (DAT_20034418 != 0) {
    FUN_20001ef0(0x55,&param_1);
    DAT_20034108 = DAT_20034108 + -1;
    return;
  }
  FUN_20013480(param_1,puVar2);
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


