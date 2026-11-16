
/* ==== FUN_20021ab0 @ 20021ab0 ==== 
 * signature: undefined __fastcall FUN_20021ab0(undefined4 param_1, undefined4 param_2, int param_3, uint param_4)
 * body: 20021ab0-20021b56;20021b5a-20021dae
 */

void __fastcall FUN_20021ab0(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined4 unaff_ESI;
  undefined4 *puVar5;
  int unaff_EDI;
  undefined4 *puVar6;
  undefined4 local_54 [16];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  uint *local_8;
  
  local_14 = param_2;
  local_10 = param_1;
  local_c = _AIL_mem_alloc_lock_4(0x8a8);
  if (local_c == (undefined4 *)0x0) {
    FUN_20020950(1,2);
  }
  local_8 = _AIL_mem_alloc_lock_4(0x84c0);
  if (local_8 == (uint *)0x0) {
    _AIL_mem_free_lock_4(local_c);
    FUN_20020950(1,2);
  }
  puVar5 = &DAT_2003e378;
  puVar6 = local_54;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar4 = __setjmp3(&DAT_2003e378,0,unaff_EDI,unaff_ESI);
  if (iVar4 != 0) {
    _AIL_mem_free_lock_4(local_c);
    _AIL_mem_free_lock_4(local_8);
    puVar5 = local_54;
    puVar6 = &DAT_2003e378;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
                    /* WARNING: Subroutine does not return */
    _longjmp(&DAT_2003e378,1);
  }
  local_c[1] = local_14;
  *local_c = local_10;
  iVar4 = FUN_20020ef0(local_c);
  FUN_20020950(iVar4,0);
  local_8[0x212c] = 0x40000;
  local_8[0x212d] = (uint)&DAT_20037ba0;
  local_8[0x69] = param_4;
  FUN_20021460(local_8);
  iVar4 = FUN_200213c0((int)local_c);
  do {
    if (iVar4 == 0) {
      FUN_200215a0((int)local_8);
      FUN_20020ca0(0xff,(int *)(local_8 + 0x212b));
      FUN_20020ca0(0x2f,(int *)(local_8 + 0x212b));
      FUN_20020ca0(0,(int *)(local_8 + 0x212b));
      iVar4 = FUN_200219d0((int)local_8);
      FUN_20020950(iVar4,0);
      bVar2 = FUN_20021a00((int)local_8,param_3);
      FUN_20020950(CONCAT31(extraout_var,bVar2),6);
      FUN_20021500((int)local_8);
      _AIL_mem_free_lock_4(local_c);
      _AIL_mem_free_lock_4(local_8);
      puVar5 = local_54;
      puVar6 = &DAT_2003e378;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      return;
    }
    if (local_8[0x212c] - local_8[0x212b] < 0x610) {
      FUN_20020950(7,0);
    }
    FUN_20021510(local_8,(int)local_c);
    uVar3 = FUN_20021020((int)local_c);
    if (uVar3 < 0x81) {
      if (uVar3 == 0x80) {
        FUN_20021820((int)local_8,(int)local_c);
      }
      else if (uVar3 != 0) goto switchD_20021c22_caseD_91;
    }
    else {
      switch(uVar3) {
      case 0x90:
        if (local_8[local_c[0x188] + 0x59] != 0) {
          iVar4 = FUN_200216f0((int)local_8,(int)local_c);
          FUN_20020950(iVar4,0);
        }
        iVar4 = FUN_20021960((int)local_8,(int)local_c);
        if (iVar4 != 0) {
          FUN_20020950(9,0);
        }
        break;
      case 0xb0:
        FUN_200215f0((int)local_8,(int)local_c);
        if (*(char *)((int)local_c + 0x19) == 'r') {
          iVar4 = FUN_200216f0((int)local_8,(int)local_c);
          FUN_20020950(iVar4,0);
        }
        else if (*(char *)((int)local_c + 0x19) == 'x') {
          iVar4 = FUN_20021670((int)local_8,(int)local_c);
          FUN_20020950(iVar4,0);
        }
        break;
      case 0xc0:
        iVar4 = FUN_200216f0((int)local_8,(int)local_c);
        FUN_20020950(iVar4,0);
      default:
switchD_20021c22_caseD_91:
        FUN_200215f0((int)local_8,(int)local_c);
        break;
      case 0xff:
        bVar1 = *(byte *)((int)local_c + 0x19);
        if ((bVar1 < 3) || ((4 < bVar1 && (bVar1 != 0x2f)))) goto switchD_20021c22_caseD_91;
      }
    }
    iVar4 = FUN_200213c0((int)local_c);
  } while( true );
}


