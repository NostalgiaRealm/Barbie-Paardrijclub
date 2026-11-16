
/* ==== _AIL_send_channel_voice_message@20 @ 20007010 ==== 
 * signature: undefined __stdcall _AIL_send_channel_voice_message@20(int param_1, int param_2, uint param_3, uint param_4, uint param_5)
 * body: 20007010-200070ce
 */

void _AIL_send_channel_voice_message_20
               (int param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
                    /* 0x7010  133  _AIL_send_channel_voice_message@20 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) &&
     (((DAT_20034108 == 1 || (DAT_20034104 != 0)) && (iVar5 = FUN_20002110(), iVar5 == 0)))) {
    iVar5 = FUN_20001c10();
    bVar1 = true;
    if (iVar5 != 0) goto LAB_20007057;
  }
  bVar1 = false;
LAB_20007057:
  uVar4 = param_5;
  uVar3 = param_4;
  uVar2 = param_3;
  iVar5 = param_2;
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_send_channel_voice_message_0_20035838,param_1,param_2,
               param_3,param_4,param_5);
  }
  if (DAT_20034418 == 0) {
    FUN_200133c0(param_1,iVar5,uVar2,uVar3,uVar4);
  }
  else {
    FUN_20001ef0(0x54,&param_1);
  }
  DAT_20034108 = DAT_20034108 + -1;
  return;
}


