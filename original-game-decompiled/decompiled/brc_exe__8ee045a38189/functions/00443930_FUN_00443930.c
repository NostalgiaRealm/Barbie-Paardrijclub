
/* ==== FUN_00443930 @ 00443930 ==== 
 * signature: undefined __fastcall FUN_00443930(void * param_1)
 * body: 00443930-00443b24
 */

void __fastcall FUN_00443930(void *param_1)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  bool bVar4;
  
  if (*(short *)((int)param_1 + 0x330) != 0) {
    if ((DAT_0080a20c & 1) == 0) {
      DAT_0080a20c = DAT_0080a20c | 1;
      DAT_0080a208 = *(int *)((int)param_1 + 0x400);
    }
    uVar3 = FUN_00437260((int)param_1);
    if ((*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4) != 7) &&
       (iVar1 = *(int *)((int)param_1 + 0x400), DAT_0080a208 != iVar1)) {
      if (iVar1 == 4) {
        DAT_0080a208 = 4;
      }
      else if ((((iVar1 != 6) && (iVar1 != 7)) && (0x32 < uVar3)) &&
              (*(short *)((int)param_1 + 0x77c) == 0)) {
        FUN_0041d250(param_1,s_db02022_0080688c);
        DAT_0080a208 = *(int *)((int)param_1 + 0x400);
        *(undefined2 *)((int)param_1 + 0x77c) = 1;
      }
    }
    iVar1 = *(int *)((int)param_1 + 0x7ec);
    if (iVar1 == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
      if (iVar1 == 4) {
        if (((*(short *)((int)param_1 + 0x77e) == 0) && (0xaf < uVar3)) && (uVar3 < 200)) {
          FUN_0041d250(param_1,s_db04053_00806884);
          *(undefined2 *)((int)param_1 + 0x77e) = 1;
          return;
        }
        if (((*(short *)((int)param_1 + 0x776) == 0) && (0x145 < uVar3)) && (uVar3 < 0x15e)) {
          FUN_0041d250(param_1,s_db0132_0080687c);
          *(undefined2 *)((int)param_1 + 0x776) = 1;
          return;
        }
        if (((*(short *)((int)param_1 + 0x778) == 0) && (0x168 < uVar3)) && (uVar3 < 0x177)) {
          FUN_0041d250(param_1,s_db0572_00806874);
          *(undefined2 *)((int)param_1 + 0x778) = 1;
        }
      }
      else if (((iVar1 == 6) && (*(int *)((int)param_1 + 0x400) == 6)) &&
              ((*(short *)((int)param_1 + 0x77a) == 0 && ((0x8c < uVar3 && (uVar3 < 0xa0)))))) {
        sVar2 = FUN_0041d120(param_1,0x18);
        if (sVar2 == 0) {
          FUN_0041d250(param_1,s_db02006_0080685c);
          *(undefined2 *)((int)param_1 + 0x77a) = 1;
          return;
        }
        uVar3 = FUN_007dde82();
        uVar3 = uVar3 & 0x80000001;
        bVar4 = uVar3 == 0;
        if ((int)uVar3 < 0) {
          bVar4 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar4) {
          FUN_0041d250(param_1,s_db04055_0080686c);
          *(undefined2 *)((int)param_1 + 0x77a) = 1;
          return;
        }
        FUN_0041d250(param_1,s_db04056_00806864);
        *(undefined2 *)((int)param_1 + 0x77a) = 1;
        return;
      }
    }
  }
  return;
}


