
/* ==== FUN_00473d40 @ 00473d40 ==== 
 * signature: undefined __fastcall FUN_00473d40(int * param_1)
 * body: 00473d40-00473d8b
 */

void __fastcall FUN_00473d40(int *param_1)

{
  int iVar1;
  DWORD DVar2;
  
  thunk_FUN_00469190(param_1);
  iVar1 = param_1[0xf];
  if ((*(short *)(iVar1 + 0x5c) == 0) && (*(short *)(iVar1 + 0x5e) == 0)) {
    DVar2 = GetTickCount();
    FUN_0047d8c0(param_1 + 0x31,(float)(DVar2 + (*(int *)(iVar1 + 0x58) - *(int *)(iVar1 + 0x50))));
    return;
  }
  FUN_0047d8c0(param_1 + 0x31,*(float *)(iVar1 + 0x54));
  return;
}


