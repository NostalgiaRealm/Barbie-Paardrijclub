
/* ==== FUN_0045a570 @ 0045a570 ==== 
 * signature: undefined __thiscall FUN_0045a570(void * this, int param_1)
 * body: 0045a570-0045a84d
 */

void __thiscall FUN_0045a570(void *this,int param_1)

{
  void *pvVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  char *_Str1;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  bool bVar10;
  short local_2c [2];
  int local_28;
  undefined4 local_24;
  char local_20 [30];
  char local_2 [2];
  
  switch((short)param_1) {
  case 0x24:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bca0(pvVar1,local_2c);
    FUN_0045bca0(pvVar1,(undefined2 *)&param_1);
    iVar7 = *(int *)(*(int *)((int)this + 0xc) + (short)param_1 * 4);
    if (*(int *)(iVar7 + 0x4c) == 1) {
      pcVar8 = (char *)(iVar7 + 0xc);
    }
    else {
      pcVar8 = (char *)(iVar7 + 0x2c);
    }
    FUN_0045bd30(*(void **)(*(int *)((int)this + 0xc) + local_2c[0] * 4),pcVar8);
    FUN_0045bc50(pvVar1,local_2c[0]);
    return;
  case 0x25:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bca0(pvVar1,(undefined2 *)&local_28);
    FUN_0045bca0(pvVar1,local_2c);
    FUN_0045bca0(pvVar1,(undefined2 *)&param_1);
    local_2[1] = 0;
    iVar7 = *(int *)(*(int *)((int)this + 0xc) + (short)param_1 * 4);
    if (*(int *)(iVar7 + 0x4c) == 1) {
      pcVar8 = (char *)(iVar7 + 0xc);
    }
    else {
      pcVar8 = (char *)(iVar7 + 0x2c);
    }
    _strncpy(local_20,pcVar8,0x1f);
    uVar6 = 0xffffffff;
    pcVar8 = local_20;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    iVar7 = ~uVar6 - 1;
    if (iVar7 < 0x1f) {
      iVar4 = *(int *)(*(int *)((int)this + 0xc) + local_2c[0] * 4);
      if (*(int *)(iVar4 + 0x4c) == 1) {
        pcVar8 = (char *)(iVar4 + 0xc);
      }
      else {
        pcVar8 = (char *)(iVar4 + 0x2c);
      }
      _strncpy(local_20 + (~uVar6 - 1),pcVar8,0x1f - iVar7);
    }
    break;
  case 0x26:
    FUN_0045bca0((void *)((int)this + 0x18),(undefined2 *)&param_1);
    FUN_0045bc80((void *)((int)this + 0x18),&local_24);
    local_2[1] = 0;
    FUN_007de09e(local_20,&DAT_008076e0);
    for (pcVar8 = local_2; (*pcVar8 == '0' || (*pcVar8 == ' ')); pcVar8 = pcVar8 + -1) {
      *pcVar8 = '\0';
    }
    local_28 = param_1;
    if (*pcVar8 == '.') {
      *pcVar8 = '\0';
    }
    break;
  case 0x27:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bca0(pvVar1,(undefined2 *)&param_1);
    FUN_0045bca0(pvVar1,local_2c);
    iVar7 = *(int *)(*(int *)((int)this + 0xc) + (short)param_1 * 4);
    pbVar9 = (byte *)(iVar7 + 0xc);
    if (*(int *)(iVar7 + 0x4c) != 1) {
      pbVar9 = (byte *)(iVar7 + 0x2c);
    }
    iVar7 = *(int *)(*(int *)((int)this + 0xc) + local_2c[0] * 4);
    pbVar5 = (byte *)(iVar7 + 0xc);
    if (*(int *)(iVar7 + 0x4c) != 1) {
      pbVar5 = (byte *)(iVar7 + 0x2c);
    }
    do {
      bVar3 = *pbVar5;
      bVar10 = bVar3 < *pbVar9;
      if (bVar3 != *pbVar9) {
LAB_0045a784:
        param_1 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_0045a789;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar5[1];
      bVar10 = bVar3 < pbVar9[1];
      if (bVar3 != pbVar9[1]) goto LAB_0045a784;
      pbVar5 = pbVar5 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar3 != 0);
    param_1 = 0;
LAB_0045a789:
    FUN_0045bc30(pvVar1,(float)param_1);
    return;
  case 0x28:
    pvVar1 = (void *)((int)this + 0x18);
    FUN_0045bca0(pvVar1,(undefined2 *)&param_1);
    FUN_0045bca0(pvVar1,local_2c);
    iVar7 = *(int *)(*(int *)((int)this + 0xc) + (short)param_1 * 4);
    pcVar8 = (char *)(iVar7 + 0xc);
    if (*(int *)(iVar7 + 0x4c) != 1) {
      pcVar8 = (char *)(iVar7 + 0x2c);
    }
    iVar7 = *(int *)(*(int *)((int)this + 0xc) + local_2c[0] * 4);
    _Str1 = (char *)(iVar7 + 0xc);
    if (*(int *)(iVar7 + 0x4c) != 1) {
      _Str1 = (char *)(iVar7 + 0x2c);
    }
    param_1 = __strcmpi(_Str1,pcVar8);
    FUN_0045bc30(pvVar1,(float)param_1);
    return;
  default:
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_exec_00807640,0x19e,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_Bad_error__unknown_opcode__ld__008076c0);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 8);
    return;
  }
  FUN_0045bd30(*(void **)(*(int *)((int)this + 0xc) + (short)local_28 * 4),local_20);
  FUN_0045bc50((void *)((int)this + 0x18),(short)local_28);
  return;
}


