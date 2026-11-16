
/* ==== FUN_004457f0 @ 004457f0 ==== 
 * signature: undefined __fastcall FUN_004457f0(int * param_1)
 * body: 004457f0-00445bbb
 */

void __fastcall FUN_004457f0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((((*(int *)(param_1[0x6e] + 0x268) != 2) && (param_1[0x100] == 4)) && (DAT_0080477e != 0)) &&
     ((short)param_1[0x5f] == 0)) {
    if ((DAT_0080a294 & 1) == 0) {
      DAT_0080a294 = DAT_0080a294 | 1;
      DAT_0080a298 = param_1[0x100];
    }
    if (*(short *)(param_1[0xb5] + 0xfe) == 0) {
      iVar1 = *(int *)(*(int *)(param_1[0xb5] + 0xf0) + 0x374);
      if ((DAT_0080a298 != param_1[0x100]) || ((iVar1 < 5 && (DAT_0080a29c != 0)))) {
        DAT_0080a2a6 = 0;
        DAT_0080a2a4 = 0;
        DAT_0080a2a2 = 0;
        DAT_0080a2a0 = 0;
        DAT_0080a29e = 0;
        DAT_0080a29c = 0;
        DAT_0080a2b8 = 0;
        DAT_0080a2b6 = 0;
        DAT_0080a2b4 = 0;
        DAT_0080a2b2 = 0;
        DAT_0080a2b0 = 0;
        DAT_0080a2ae = 0;
        DAT_0080a2ac = 0;
        DAT_0080a2aa = 0;
        DAT_0080a298 = param_1[0x100];
      }
      iVar2 = *(int *)(param_1[0x6e] + 0x268);
      if ((DAT_0080a29c == 0) && (5 < iVar1)) {
        FUN_0041d250(param_1,(&PTR_s_db0447_00806ae0)[iVar2]);
        DAT_0080a29c = 1;
        return;
      }
      if ((DAT_0080a29e == 0) && (0x3c < iVar1)) {
        FUN_0041d250(param_1,(&PTR_s_db0448_00806ad8)[iVar2]);
        DAT_0080a29e = 1;
        return;
      }
      if (((DAT_0080a2a4 == 0) && (*(int *)(&DAT_007f3e7c + param_1[0x100] * 0xc) != 0)) &&
         (*(int *)(&DAT_007f3e7c + param_1[0x100] * 0xc) + -0x28 < iVar1)) {
        FUN_0041d250(param_1,(&PTR_s_db0451_00806ae8)[iVar2]);
        DAT_0080a2a4 = 1;
        return;
      }
      if ((DAT_0080a2a2 == 0) && (0xa0 < iVar1)) {
        FUN_0041d250(param_1,(&PTR_s_db02036_00806b00)[iVar2]);
        DAT_0080a2a2 = 1;
        return;
      }
      if ((DAT_0080a2b2 == 0) &&
         ((*(int *)(&DAT_007f3e80 + param_1[0x100] * 0xc) != 0 &&
          (*(int *)(&DAT_007f3e80 + param_1[0x100] * 0xc) + -0x28 < iVar1)))) {
        FUN_0041d250(param_1,(&PTR_s_db0451_00806ae8)[iVar2]);
        DAT_0080a2b2 = 1;
        return;
      }
      if ((DAT_0080a2a0 == 0) && (0x122 < iVar1)) {
        FUN_0041d250(param_1,(&PTR_s_db0452_00806af8)[iVar2]);
        DAT_0080a2a0 = 1;
        return;
      }
      if (((DAT_0080a2b6 == 0) && (*(int *)(&DAT_007f3e84 + param_1[0x100] * 0xc) != 0)) &&
         (*(int *)(&DAT_007f3e84 + param_1[0x100] * 0xc) + -0x28 < iVar1)) {
        FUN_0041d250(param_1,(&PTR_s_db0451_00806ae8)[iVar2]);
        DAT_0080a2b6 = 1;
        return;
      }
      if ((DAT_0080a2a6 == 0) && (400 < iVar1)) {
        FUN_0041d250(param_1,(&PTR_s_db0449_00806af0)[iVar2]);
        DAT_0080a2a6 = 1;
        return;
      }
      if ((DAT_0080a2aa == 0) && (0x1c2 < iVar1)) {
        FUN_0041d250(param_1,(&PTR_s_db0447_00806ae0)[iVar2]);
        DAT_0080a2aa = 1;
        return;
      }
      if ((DAT_0080a2ac == 0) && (500 < iVar1)) {
        FUN_0041d250(param_1,(&PTR_s_db0448_00806ad8)[iVar2]);
        DAT_0080a2ac = 1;
        return;
      }
      if ((DAT_0080a2b0 == 0) && (0x226 < iVar1)) {
        FUN_0041d250(param_1,(&PTR_s_db02036_00806b00)[iVar2]);
        DAT_0080a2b0 = 1;
        return;
      }
      if ((DAT_0080a2ae == 0) && (600 < iVar1)) {
        FUN_0041d250(param_1,(&PTR_s_db0452_00806af8)[iVar2]);
        DAT_0080a2ae = 1;
        return;
      }
      if ((DAT_0080a2b4 == 0) && (0x28a < iVar1)) {
        FUN_0041d250(param_1,(&PTR_s_db0449_00806af0)[iVar2]);
        DAT_0080a2b4 = 1;
        return;
      }
      if ((DAT_0080a2a8 == 0) && (0x2a3 < iVar1)) {
        FUN_0041d250(param_1,s_db0453_00803774);
        DAT_0080a2a8 = 1;
        return;
      }
      if ((DAT_0080a2b8 == 0) && (0x2d5 < iVar1)) {
        FUN_004331e0(param_1);
        *(undefined2 *)(param_1 + 0x1b2) = 1;
        DAT_0080a2b8 = 1;
      }
    }
  }
  return;
}


