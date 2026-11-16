
/* ==== FUN_0040bef0 @ 0040bef0 ==== 
 * signature: undefined __fastcall FUN_0040bef0(int param_1)
 * body: 0040bef0-0040c00c
 */

void __fastcall FUN_0040bef0(int param_1)

{
  uint uVar1;
  bool bVar2;
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xd8)) {
  case 0:
    FUN_0041d190(*(void **)(param_1 + 4),s_db04139_00801144);
    return;
  case 1:
    FUN_0041d190(*(void **)(param_1 + 4),s_db1501_0080113c);
    return;
  case 2:
    FUN_0041d190(*(void **)(param_1 + 4),s_db1502_00801134);
    return;
  case 3:
    FUN_0041d190(*(void **)(param_1 + 4),s_db1503_0080112c);
    return;
  case 4:
    FUN_0041d190(*(void **)(param_1 + 4),s_db04017_00801124);
    FUN_0041d230(*(void **)(param_1 + 4),s_db0105_0080111c);
    FUN_0044c2a0(*(void **)(*(int *)(param_1 + 4) + 0x1b8),s_thunder2_008002d4,-1,0,0,1,0,0x70,
                 0xffff,0,0);
    return;
  case 5:
    FUN_0041d190(*(void **)(param_1 + 4),s_db1505_00801114);
    FUN_0041d230(*(void **)(param_1 + 4),s_db0131_0080110c);
    return;
  case 6:
    break;
  case 7:
    FUN_0041d190(*(void **)(param_1 + 4),s_db04025_008010ec);
    FUN_0041d230(*(void **)(param_1 + 4),s_db0173_008010e4);
  default:
    return;
  }
  FUN_0041d190(*(void **)(param_1 + 4),s_db1506_00801104);
  uVar1 = FUN_007dde82();
  uVar1 = uVar1 & 0x80000001;
  bVar2 = uVar1 == 0;
  if ((int)uVar1 < 0) {
    bVar2 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar2) {
    FUN_0041d230(*(void **)(param_1 + 4),s_db0146_008010fc);
    return;
  }
  FUN_0041d230(*(void **)(param_1 + 4),s_db0150_008010f4);
  return;
}


