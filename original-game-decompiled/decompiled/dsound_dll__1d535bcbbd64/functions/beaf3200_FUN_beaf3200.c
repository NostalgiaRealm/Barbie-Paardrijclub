
/* ==== FUN_beaf3200 @ beaf3200 ==== 
 * signature: int __thiscall FUN_beaf3200(void * this, int param_1)
 * body: beaf3200-beaf32c0
 */

int __thiscall FUN_beaf3200(void *this,int param_1)

{
  int iVar1;
  HANDLE hHandle;
  HANDLE hEvent;
  undefined4 uVar2;
  CHAR local_100 [256];
  
  iVar1 = FUN_beaf1250(this,param_1);
  if (iVar1 == 0) {
    wsprintfA(local_100,"%08XDirectSound_MixEvent_Terminate",this);
    hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,local_100);
    wsprintfA(local_100,"%08XDirectSound_MixEvent_Remix",this);
    hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,local_100);
    uVar2 = OpenVxDHandle(hHandle);
    *(undefined4 *)((int)this + 0x40) = uVar2;
    uVar2 = OpenVxDHandle(hEvent);
    *(undefined4 *)((int)this + 0x3c) = uVar2;
    uVar2 = FUN_beb05260(FUN_beaf2ff0,this,0,0);
    *(undefined4 *)((int)this + 0x38) = uVar2;
    WaitForSingleObjectEx(hHandle,0xffffffff,0);
    SetEvent(hEvent);
    CloseHandle(hHandle);
    CloseHandle(hEvent);
  }
  return iVar1;
}


