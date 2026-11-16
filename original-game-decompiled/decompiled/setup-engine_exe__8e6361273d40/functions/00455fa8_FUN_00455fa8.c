
/* ==== FUN_00455fa8 @ 00455fa8 ==== 
 * signature: undefined __register FUN_00455fa8(char * param_1, char param_2)
 * body: 00455fa8-00456094
 */

void FUN_00455fa8(char *param_1,char param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_164;
  code *pcStack_160;
  code *pcStack_15c;
  undefined4 local_154 [83];
  byte local_6 [2];
  
  local_6[1] = 0;
  pcStack_15c = (code *)0x455fc5;
  FUN_00404cb9(local_154,param_1);
  DAT_0047e033 = 0x12;
  pcStack_15c = (code *)0x455fdc;
  FUN_004052e5(local_154,1);
  pcStack_15c = (code *)0x455fe1;
  FUN_00402710();
  pcStack_160 = thunk_FUN_004030e8;
  uStack_164 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_164;
  pcStack_15c = (code *)&stack0xfffffffc;
  FUN_00404ed8(local_154);
  iVar1 = FUN_00402710();
  if (0x170 < iVar1) {
    FUN_0040531c(local_154,99);
    FUN_00402710();
    FUN_00404d5c(local_154,local_6,1,(uint *)0x0);
    FUN_00402710();
    if ((bool)param_2 != ((local_6[0] & 0x10) != 0)) {
      local_6[0] = local_6[0] ^ 0x10;
      FUN_0040531c(local_154,99);
      FUN_00402710();
      FUN_00404dc0(local_154,local_6,1,(uint *)0x0);
      FUN_00402710();
    }
    local_6[1] = 1;
  }
  *in_FS_OFFSET = uStack_164;
  pcStack_15c = FUN_0045609c;
  pcStack_160 = (code *)0x45608f;
  FUN_00404e24((undefined *)local_154);
  pcStack_160 = (code *)0x456094;
  FUN_00402710();
  return;
}


