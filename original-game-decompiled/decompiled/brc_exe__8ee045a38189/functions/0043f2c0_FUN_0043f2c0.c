
/* ==== FUN_0043f2c0 @ 0043f2c0 ==== 
 * signature: undefined __fastcall FUN_0043f2c0(void * param_1)
 * body: 0043f2c0-0043f3b2
 */

void __fastcall FUN_0043f2c0(void *param_1)

{
  uint uVar1;
  
  switch(*(int *)((int)param_1 + 0x7ec)) {
  case 0:
    if ((*(short *)((int)param_1 + 0x7a0) == 0) &&
       (uVar1 = FUN_00437260((int)param_1), 0x230 < uVar1)) {
      FUN_0041d190(param_1,s_db0203_00806340);
      *(undefined2 *)((int)param_1 + 0x7a0) = 1;
      return;
    }
    break;
  case 1:
  case 4:
  case 5:
  case 6:
    if (*(int *)((int)param_1 + 0x70c) != *(int *)((int)param_1 + 0x7ec)) {
      if (DAT_0080a1d8 == 100) {
        FUN_0041d250(param_1,s_db9027_00806338);
        DAT_0080a1d8 = 0;
        *(undefined4 *)((int)param_1 + 0x70c) = *(undefined4 *)((int)param_1 + 0x7ec);
        return;
      }
      DAT_0080a1d8 = DAT_0080a1d8 + 1;
    }
    break;
  case 2:
    if ((*(short *)((int)param_1 + 0x79e) == 0) &&
       (uVar1 = FUN_00437260((int)param_1), 0xbe < uVar1)) {
      FUN_0041d190(param_1,s_db0203_00806340);
      *(undefined2 *)((int)param_1 + 0x79e) = 1;
      return;
    }
    break;
  case 3:
    if ((*(short *)((int)param_1 + 0x79c) == 0) && (uVar1 = FUN_00437260((int)param_1), 200 < uVar1)
       ) {
      FUN_0041d190(param_1,s_db0203_00806340);
      *(undefined2 *)((int)param_1 + 0x79c) = 1;
      return;
    }
  }
  return;
}


