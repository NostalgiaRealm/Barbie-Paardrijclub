
/* ==== FUN_00406a30 @ 00406a30 ==== 
 * signature: undefined __fastcall FUN_00406a30(void * param_1)
 * body: 00406a30-00406a54
 */

void __fastcall FUN_00406a30(void *param_1)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if (1000 < DVar1 - *(int *)((int)param_1 + 0x5c)) {
    FUN_00406900(param_1,(ushort)(*(short *)((int)param_1 + 0x58) == 0));
  }
  return;
}


