
/* ==== FUN_beaf7d10 @ beaf7d10 ==== 
 * signature: int __stdcall FUN_beaf7d10(int param_1, undefined4 * param_2, void * param_3)
 * body: beaf7d10-beaf7d76
 */

int FUN_beaf7d10(int param_1,undefined4 *param_2,void *param_3)

{
  int iVar1;
  LPVOID local_4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  iVar1 = FUN_beaf7d80(*(uint *)(iVar1 + 0xc),param_2,param_3,
                       (uint)*(ushort *)(*(int *)(iVar1 + 0x10) + 0xc),&local_4);
  if ((-1 < iVar1) &&
     (iVar1 = FUN_beaf7ad0(*(int *)(param_1 + 4),(int)param_2,(int)local_4), local_4 != (LPVOID)0x0)
     ) {
    FUN_beb08f40(local_4);
  }
  return iVar1;
}


