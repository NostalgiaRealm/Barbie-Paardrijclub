
/* ==== XOFMetafileGetAllocator @ 588813c0 ==== 
 * signature: undefined4 __stdcall XOFMetafileGetAllocator(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 588813c0-58881400
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 XOFMetafileGetAllocator(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
                    /* 0x13c0  2  XOFMetafileGetAllocator */
  EnterCriticalSection(DAT_5889c56c);
  FUN_58885af0(param_1,param_2,param_3);
  _DAT_588970a0 = 0;
  LeaveCriticalSection(DAT_5889c56c);
  return 0x9980000;
}


