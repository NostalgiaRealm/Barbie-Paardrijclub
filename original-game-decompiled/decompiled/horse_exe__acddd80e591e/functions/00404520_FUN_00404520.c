
/* ==== FUN_00404520 @ 00404520 ==== 
 * signature: undefined4 __stdcall FUN_00404520(void)
 * body: 00404520-004045c2
 */

uint FUN_00404520(void)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char local_fc [79];
  undefined4 local_ad;
  
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0x18);
  iVar2 = ReleaseDC((HWND)0x0,hdc);
  if (iVar1 != -1) {
    pcVar4 = s_To_run_your_Desktop_Horse_you_mu_0040f2a4;
    pcVar5 = local_fc;
    for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    *(undefined2 *)pcVar5 = *(undefined2 *)pcVar4;
    pcVar5[2] = pcVar4[2];
    puVar6 = &local_ad;
    for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *(undefined2 *)puVar6 = 0;
    *(undefined1 *)((int)puVar6 + 2) = 0;
    uVar3 = FUN_004059d0(s_error_txt_0040f298);
    if (uVar3 != 0) {
      FUN_00405980(s_error_txt_0040f298,local_fc,uVar3);
      local_fc[uVar3] = '\0';
    }
    uVar3 = MessageBoxA((HWND)0x0,local_fc,s_Desktop_Horse_0040f074,0x10);
    return uVar3 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


