
/* ==== FUN_7004c910 @ 7004c910 ==== 
 * signature: int __cdecl FUN_7004c910(int param_1, int param_2)
 * body: 7004c910-7004ca17
 */

int __cdecl FUN_7004c910(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  LPVOID local_8;
  LPVOID local_4;
  
  local_8 = (LPVOID)0x0;
  local_4 = (LPVOID)0x0;
  puVar1 = (undefined4 *)FUN_70057b90(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  if (param_2 == 0) {
    iVar2 = FUN_70044940(&local_8,u_NTLM_700676a8);
    if (iVar2 < 0) {
LAB_7004c9a3:
      if (local_8 != (LPVOID)0x0) {
        FUN_70057c00(local_8);
      }
      if (local_4 != (LPVOID)0x0) {
        FUN_70057c00(local_4);
      }
      if (puVar1 != (undefined4 *)0x0) {
        FUN_70057c00(puVar1);
      }
      return iVar2;
    }
  }
  else {
    pwVar5 = *(wchar_t **)(param_2 + 8);
    if (pwVar5 == (wchar_t *)0x0) {
      pwVar5 = u_NTLM_700676a8;
    }
    iVar2 = FUN_70044940(&local_8,pwVar5);
    if (iVar2 < 0) goto LAB_7004c9a3;
    if (*(short **)(param_2 + 0xc) != (short *)0x0) {
      uVar4 = *(undefined4 *)(param_2 + 0x10);
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      iVar2 = FUN_70044940(&local_4,*(short **)(param_2 + 0xc));
      if (iVar2 < 0) goto LAB_7004c9a3;
      goto LAB_7004c9e6;
    }
  }
  uVar4 = 1;
  uVar3 = 0x6801;
LAB_7004c9e6:
  puVar1[2] = local_8;
  puVar1[3] = local_4;
  puVar1[4] = uVar4;
  puVar1[5] = uVar3;
  *puVar1 = 0x18;
  puVar1[1] = 0;
  *(undefined4 **)(param_1 + 0x7c) = puVar1;
  return 0;
}


