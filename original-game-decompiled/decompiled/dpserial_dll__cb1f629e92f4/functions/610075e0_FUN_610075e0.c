
/* ==== FUN_610075e0 @ 610075e0 ==== 
 * signature: undefined4 __cdecl FUN_610075e0(LPOVERLAPPED param_1, byte * param_2, int param_3)
 * body: 610075e0-6100776b
 */

undefined4 __cdecl FUN_610075e0(LPOVERLAPPED param_1,byte *param_2,int param_3)

{
  HLOCAL pvVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_88;
  DWORD local_84;
  char local_80;
  undefined4 local_7f;
  
  local_80 = DAT_61008cf8;
  puVar4 = &local_7f;
  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  pvVar1 = LocalAlloc(0x40,0x100);
  if (pvVar1 == (HLOCAL)0x0) {
    return 0;
  }
  if ((param_3 != 0) && (BVar2 = GetOverlappedResult(DAT_61008f10,param_1,&local_84,0), BVar2 == 0))
  {
    GetLastError();
    return 0;
  }
  if ((*param_2 & 0x80) == 0) {
    return 0;
  }
  BVar2 = ClearCommError(DAT_61008f10,&local_88,(LPCOMSTAT)0x0);
  if (BVar2 != 0) {
    if (local_88 == 0) {
      lstrcatA(&local_80,s_NULL_Error_61008f88);
    }
    if ((local_88 & 8) != 0) {
      if (local_80 != '\0') {
        lstrcatA(&local_80,s_and_61008f80);
      }
      lstrcatA(&local_80,s_CE_FRAME_61008f74);
    }
    if ((local_88 & 2) != 0) {
      if (local_80 != '\0') {
        lstrcatA(&local_80,s_and_61008f80);
      }
      lstrcatA(&local_80,s_CE_OVERRUN_61008f68);
    }
    if ((local_88 & 4) != 0) {
      if (local_80 != '\0') {
        lstrcatA(&local_80,s_and_61008f80);
      }
      lstrcatA(&local_80,s_CE_RXPARITY_61008f5c);
    }
    if ((local_88 & 0xfffffff1) != 0) {
      if (local_80 != '\0') {
        lstrcatA(&local_80,s_and_61008f80);
      }
      lstrcatA(&local_80,s_EV_ERR_Unknown_EvtMask_61008f44);
    }
    return 1;
  }
  GetLastError();
  return 0;
}


