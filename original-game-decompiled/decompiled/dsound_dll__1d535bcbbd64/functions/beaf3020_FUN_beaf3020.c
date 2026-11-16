
/* ==== FUN_beaf3020 @ beaf3020 ==== 
 * signature: undefined __fastcall FUN_beaf3020(void * param_1)
 * body: beaf3020-beaf31f3
 */

void __fastcall FUN_beaf3020(void *param_1)

{
  uint uVar1;
  HANDLE hEvent;
  HANDLE hHandle;
  int iVar2;
  DWORD DVar3;
  longlong lVar4;
  undefined8 uVar5;
  int local_11c;
  uint local_118;
  DWORD local_114;
  DWORD local_110;
  HANDLE local_10c;
  HANDLE local_108;
  int local_100 [64];
  
  wsprintfA((LPSTR)local_100,"%08XDirectSound_MixEvent_Terminate",param_1);
  hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)local_100);
  wsprintfA((LPSTR)local_100,"%08XDirectSound_MixEvent_Remix",param_1);
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)local_100);
  DVar3 = 100;
  SetEvent(hEvent);
  WaitForSingleObjectEx(hHandle,0xffffffff,0);
  iVar2 = local_100[0];
  while( true ) {
    local_10c = hEvent;
    local_108 = hHandle;
    DVar3 = WaitForMultipleObjectsEx(2,&local_10c,0,DVar3,0);
    if (DVar3 == 0) break;
    DVar3 = FUN_beafa9c0(hEvent);
    if (DVar3 == 0) break;
    if (*(int *)((int)param_1 + 0xc) == 0) {
      DVar3 = 0xffffffff;
      FUN_beafaa40();
    }
    else {
      local_110 = timeGetTime();
      if ((*(uint *)((int)param_1 + 8) & 1) == 0) {
        iVar2 = iVar2 + local_11c;
        if (iVar2 < 0xc9) {
          local_11c = local_11c + 2;
        }
        else {
          iVar2 = 200;
        }
        lVar4 = (longlong)*(int *)(*(int *)((int)param_1 + 4) + 0x14) * (longlong)iVar2;
        lVar4 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),1000,0);
        lVar4 = lVar4 << 0x20;
      }
      else {
        iVar2 = 0x2d;
        ResetEvent(hHandle);
        local_11c = 2;
        uVar1 = *(uint *)(*(int *)((int)param_1 + 4) + 0x14);
        lVar4 = __allmul(uVar1,(int)uVar1 >> 0x1f,0x2d,0);
        uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),1000,0);
        lVar4 = CONCAT44((int)uVar5,1);
      }
      FUN_beaf1a20(param_1,(int *)lVar4,(int *)((ulonglong)lVar4 >> 0x20),&local_118,&local_114);
      lVar4 = __allmul(local_118,(int)local_118 >> 0x1f,1000,0);
      uVar1 = *(uint *)(*(int *)((int)param_1 + 4) + 0x14);
      uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
      DVar3 = timeGetTime();
      DVar3 = (int)((int)uVar5 + (DVar3 - local_110) * -2) / 2;
      if ((int)local_114 <= (int)DVar3) {
        DVar3 = local_114;
      }
      if ((int)DVar3 < 0x17) {
        DVar3 = 0x16;
      }
      FUN_beafaa40();
    }
  }
  CloseHandle(hHandle);
  CloseHandle(hEvent);
  return;
}


