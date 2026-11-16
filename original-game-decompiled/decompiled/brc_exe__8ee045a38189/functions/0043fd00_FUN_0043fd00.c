
/* ==== FUN_0043fd00 @ 0043fd00 ==== 
 * signature: undefined __fastcall FUN_0043fd00(void * param_1)
 * body: 0043fd00-0043fde9
 */

void __fastcall FUN_0043fd00(void *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = FUN_00437260((int)param_1);
  iVar1 = *(int *)((int)param_1 + 0x7ec);
  if (iVar1 == 0) {
    if (((*(short *)((int)param_1 + 0x7ac) == 0) && (0x65 < uVar2)) && (uVar2 < 0xb0)) {
      FUN_0041d190(param_1,(char *)&PTR_LAB_0080466c);
      FUN_0041d250(param_1,s_db0223_0080640c);
      *(undefined2 *)((int)param_1 + 0x7ac) = 1;
    }
  }
  else if (iVar1 == 4) {
    if (((*(short *)((int)param_1 + 0x7ae) == 0) && (0xd2 < uVar2)) && (uVar2 < 300)) {
      FUN_0041d190(param_1,&DAT_0080641c);
      FUN_0041d250(param_1,&DAT_0080641c);
      FUN_0041d250(param_1,s_db0218_00806414);
      *(undefined2 *)((int)param_1 + 0x7ae) = 1;
      return;
    }
  }
  else if (((iVar1 == 5) && (*(short *)((int)param_1 + 0x7b0) == 0)) &&
          ((0x96 < uVar2 && (uVar2 < 200)))) {
    FUN_0041d190(param_1,s_bluebird_0080642c);
    FUN_0041d250(param_1,s_db0227_00806424);
    *(undefined2 *)((int)param_1 + 0x7b0) = 1;
    return;
  }
  return;
}


