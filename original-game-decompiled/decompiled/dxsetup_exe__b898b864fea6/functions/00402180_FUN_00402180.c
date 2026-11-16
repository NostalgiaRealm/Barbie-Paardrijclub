
/* ==== FUN_00402180 @ 00402180 ==== 
 * signature: bool __stdcall FUN_00402180(void)
 * body: 00402180-004022a9
 */

bool FUN_00402180(void)

{
  int iVar1;
  CHAR local_104 [260];
  
  lstrcpyA(local_104,&DAT_00407030);
  lstrcatA(local_104,s_DDRAW_DLL_00406100);
  iVar1 = FUN_00402b60(local_104,0);
  if (iVar1 == -1) {
    return false;
  }
  lstrcpyA(local_104,&DAT_00407030);
  lstrcatA(local_104,s_DIRECTX_INF_004060f4);
  iVar1 = FUN_00402b60(local_104,0);
  if (iVar1 == -1) {
    return false;
  }
  lstrcpyA(local_104,&DAT_00407030);
  lstrcatA(local_104,s_DSOUND_DLL_004060e8);
  iVar1 = FUN_00402b60(local_104,0);
  if (iVar1 == -1) {
    return false;
  }
  lstrcpyA(local_104,&DAT_00407030);
  lstrcatA(local_104,s_D3DIM_DLL_004060dc);
  iVar1 = FUN_00402b60(local_104,0);
  if (iVar1 == -1) {
    return false;
  }
  lstrcpyA(local_104,&DAT_00407030);
  lstrcatA(local_104,s_D3DRM_DLL_004060d0);
  iVar1 = FUN_00402b60(local_104,0);
  return iVar1 != -1;
}


