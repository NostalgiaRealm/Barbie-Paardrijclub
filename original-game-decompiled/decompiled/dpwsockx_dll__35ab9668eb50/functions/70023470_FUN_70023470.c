
/* ==== FUN_70023470 @ 70023470 ==== 
 * signature: undefined4 __stdcall FUN_70023470(undefined4 * param_1)
 * body: 70023470-70023636
 */

undefined4 FUN_70023470(undefined4 *param_1)

{
  int iVar1;
  int unaff_EDI;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0xf4;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x30))((int *)*param_1,local_8,&local_4);
  if ((-1 < iVar1) && (unaff_EDI == 0xf4)) {
    uRam00000045 = 0;
    uRam00000049 = 0;
    uRam0000004d = 0;
    uRam00000051 = 0;
    uRam00000059 = 1;
    FUN_70023af0(iRam00000001,0,1);
    iRam00000001 = 0xffffffff;
    FUN_70023af0(iRam00000005,1,1);
    iRam00000005 = 0xffffffff;
    FUN_70023af0(iRam00000021,0,1);
    iRam00000021 = 0xffffffff;
    if (pvRam0000002d != (HANDLE)0x0) {
      SetEvent(pvRam0000002d);
    }
    FUN_70023230(pvRam00000009);
    pvRam00000009 = (HANDLE)0x0;
    if (pvRam00000031 != (HANDLE)0x0) {
      SetEvent(pvRam00000031);
      CloseHandle(pvRam00000031);
      pvRam00000031 = (HANDLE)0x0;
    }
    if (iRam00000025 != -1) {
      FUN_70021ec0(1);
    }
    FUN_70023230(pvRam0000000d);
    pvRam0000000d = (HANDLE)0x0;
    FUN_70023af0(iRam00000025,1,0);
    iRam00000025 = 0xffffffff;
    FUN_70023230(pvRam00000011);
    pvRam00000011 = (HANDLE)0x0;
    FUN_70023230(pvRam00000015);
    pvRam00000015 = (HANDLE)0x0;
    if (iRam00000041 == 6) {
      FUN_70023230(pvRam000000f1);
      pvRam000000f1 = (HANDLE)0x0;
    }
    uRam00000059 = 0;
    return 0;
  }
  return 0x80004005;
}


