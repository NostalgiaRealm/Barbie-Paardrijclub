
/* ==== FUN_0044c2a0 @ 0044c2a0 ==== 
 * signature: undefined4 __thiscall FUN_0044c2a0(void * this, char * param_1, short param_2, int param_3, int param_4, undefined4 param_5, short param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, short param_10)
 * body: 0044c2a0-0044c509
 */

undefined4 __thiscall
FUN_0044c2a0(void *this,char *param_1,short param_2,int param_3,int param_4,undefined4 param_5,
            short param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,short param_10)

{
  int *piVar1;
  int *this_00;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  this_00 = FUN_0044c060(this,param_1,param_6,param_10);
  if (this_00 == (int *)0x0) {
    return 0;
  }
  if (param_3 != 0) {
    if (param_4 != 0) {
      FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x3aa,&DAT_008098d4,
                   s_log_txt_00801900,(byte *)s_You_can_t_both_preempt_AND_queue_00806fc0);
      param_4 = 0;
    }
    if (param_3 != 0) goto LAB_0044c337;
  }
  iVar3 = *this_00;
  iVar2 = (**(code **)(iVar3 + 8))();
  if (iVar2 != 0) {
    *(short *)(this_00 + 1) = (short)this_00[1] + 1;
    (**(code **)(iVar3 + 0x20))();
    FUN_0044c7a0(this,1);
    *(short *)(this_00 + 1) = (short)this_00[1] + -1;
  }
LAB_0044c337:
  if (param_2 == -1) {
    param_2 = 0;
    do {
      if (*(int *)((int)this + param_2 * 8 + 0x54) == 0) break;
      param_2 = param_2 + 1;
    } while (param_2 < 0x10);
    if (param_2 == 0x10) {
      if ((param_3 == 0) && (param_4 == 0)) {
        FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x3cd,&DAT_008098d4,
                     s_log_txt_00801900,(byte *)s_No_free_sound_channels_for_sound_00806f68);
        return 0;
      }
      param_2 = 0xf;
      FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x3ca,&DAT_008098d4,
                   s_log_txt_00801900,(byte *)s_No_free_sound_channels_to__s_sou_00806f14);
    }
  }
  FUN_0044f3e0(this_00,param_5,param_7,param_8,param_9);
  iVar2 = (int)param_2;
  iVar3 = FUN_0044c710(this,iVar2);
  if ((param_3 == 0) && (iVar3 != 0)) {
    if (param_4 == 0) {
      FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x3f5,&DAT_008098d4,
                   s_log_txt_00801900,(byte *)s_Channel__hd_not_free_for_sound___00806ebc);
      return 0;
    }
    FUN_0044c550(this,param_2);
    piVar1 = (int *)((int)this + iVar2 * 8 + 0x50);
    iVar3 = *(int *)**(undefined4 **)((int)this + iVar2 * 8 + 0x50);
    if (DAT_0080a3a8 == (int *)0x0) {
      if (DAT_0080a3a4 == DAT_0080a3a0) {
        FUN_0044ff10();
      }
      piVar4 = DAT_0080a3a4;
      DAT_0080a3a4 = DAT_0080a3a4 + 3;
    }
    else {
      piVar4 = DAT_0080a3a8;
      DAT_0080a3a8 = (int *)*DAT_0080a3a8;
    }
  }
  else {
    piVar1 = (int *)((int)this + iVar2 * 8 + 0x50);
    iVar3 = *piVar1;
    piVar4 = FUN_0044ff60();
  }
  if (piVar4 + 2 != (int *)0x0) {
    piVar4[2] = this_00[5];
  }
  *piVar4 = iVar3;
  piVar4[1] = *(int *)(iVar3 + 4);
  **(undefined4 **)(iVar3 + 4) = piVar4;
  *(int **)(iVar3 + 4) = piVar4;
  piVar1[1] = piVar1[1] + 1;
  *(short *)(this_00 + 1) = (short)this_00[1] + 1;
  FUN_0044c7a0(this,0);
  return 1;
}


