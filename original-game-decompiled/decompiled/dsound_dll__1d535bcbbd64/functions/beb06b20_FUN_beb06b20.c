
/* ==== FUN_beb06b20 @ beb06b20 ==== 
 * signature: undefined4 __stdcall FUN_beb06b20(void)
 * body: beb06b20-beb0721b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_beb06b20(void)

{
  int *piVar1;
  HANDLE pvVar2;
  undefined4 *puVar3;
  UINT UVar4;
  LPVOID pvVar5;
  uint uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  LPVOID pvVar9;
  int local_c;
  uint local_8;
  int local_4;
  
  UVar4 = waveOutGetNumDevs();
  if (0x1f < UVar4) {
    DAT_beb0d000 = (LPVOID)0x0;
    return 0;
  }
  FUN_beb08f60();
  pvVar5 = (LPVOID)FUN_beb08f20(0x248);
  DAT_beb0d000 = pvVar5;
  if (pvVar5 == (LPVOID)0x0) {
    FUN_beb08f90();
    DAT_beb0d000 = (LPVOID)0x0;
    return 0;
  }
  uVar6 = FUN_beb06030(s_DSOUND_VXD_beb0d670);
  pvVar9 = DAT_beb0d000;
  *(uint *)((int)pvVar5 + 0x30) = uVar6;
  pvVar2 = *(HANDLE *)((int)pvVar9 + 0x30);
  if (pvVar2 != (HANDLE)0x0) {
    FUN_beb060d0(pvVar2);
    pvVar9 = DAT_beb0d000;
  }
  *(undefined4 *)((int)pvVar9 + 0x38) = 1;
  FUN_beb06170(&local_c,&local_4,&local_8);
  if ((local_c == 0) || (local_8 < 2)) {
    *(undefined4 *)((int)DAT_beb0d000 + 0x14) = 1;
  }
  FUN_beb06220(&local_4,&local_c,&local_8);
  if ((local_4 < 4) || (((local_4 == 4 && (local_c < 2)) || ((int)local_8 < 3)))) {
    *(undefined4 *)((int)DAT_beb0d000 + 0x14) = 1;
  }
  _DAT_beb0ebd0 = FUN_beb061d0();
  puVar7 = (undefined *)0x0;
  DAT_beb0ebc8 = (undefined *)0x0;
  if (*(int *)((int)DAT_beb0d000 + 0x30) != 0) {
    puVar7 = (undefined *)FUN_beb06280();
  }
  pvVar5 = DAT_beb0d000;
  DAT_beb0ebc8 = puVar7;
  if (puVar7 == (undefined *)0x0) {
    DAT_beb0ebc8 = &DAT_beb0ebd8;
  }
  *(undefined4 *)((int)DAT_beb0d000 + 0x3c) = 0;
  uVar8 = FUN_beb08f20(0x134);
  *(undefined4 *)((int)pvVar5 + 0x1c) = uVar8;
  pvVar5 = DAT_beb0d000;
  puVar3 = *(undefined4 **)((int)DAT_beb0d000 + 0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_beb08f40(DAT_beb0d000);
    FUN_beb08f90();
    DAT_beb0d000 = (LPVOID)0x0;
    return 0;
  }
  *(undefined4 **)((int)DAT_beb0d000 + 0x20) = puVar3 + 0xb;
  *(undefined4 **)((int)pvVar5 + 0x24) = puVar3 + 0x1d;
  *(undefined4 **)((int)pvVar5 + 0x28) = puVar3 + 0x32;
  *(undefined4 **)((int)pvVar5 + 0x2c) = puVar3 + 0x47;
  FUN_beafa900(puVar3);
  FUN_beb04d50(*(undefined4 **)((int)DAT_beb0d000 + 0x20));
  FUN_beaf7b00(*(undefined4 **)((int)DAT_beb0d000 + 0x24));
  FUN_beb03a80(*(undefined4 **)((int)DAT_beb0d000 + 0x28));
  FUN_beaf8160(*(undefined4 **)((int)DAT_beb0d000 + 0x2c));
  pvVar5 = DAT_beb0d000;
  *(undefined **)((int)DAT_beb0d000 + 0x34) = &DAT_beb0d658;
  UVar4 = GetProfileIntA(s_DSOUND_beb0d614,s_Buffers_beb0d620,4);
  *(UINT *)((int)pvVar5 + 4) = UVar4;
  UVar4 = GetProfileIntA(s_DSOUND_beb0d614,s_BufferSize_beb0d628,0x400);
  *(UINT *)((int)DAT_beb0d000 + 8) = UVar4;
  UVar4 = GetProfileIntA(s_DSOUND_beb0d614,s_DupEnumWaveDevs_beb0d638,0);
  pvVar5 = DAT_beb0d000;
  piVar1 = (int *)((int)DAT_beb0d000 + 0x14);
  *(UINT *)((int)DAT_beb0d000 + 0x10) = UVar4;
  if (*piVar1 == 0) {
    UVar4 = GetProfileIntA(s_DSOUND_beb0d614,s_UseRing3Mixing_beb0d648,0);
    *(UINT *)((int)pvVar5 + 0x14) = UVar4;
    pvVar5 = DAT_beb0d000;
  }
  *(undefined4 *)((int)pvVar5 + 0x44) = 0xc2ad18c0;
  *(undefined4 *)((int)pvVar5 + 0x48) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x4c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x50) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x54) = 0xc2ad18c1;
  *(undefined4 *)((int)pvVar5 + 0x58) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x5c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x60) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 100) = 0xc2ad18c2;
  *(undefined4 *)((int)pvVar5 + 0x68) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x6c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x70) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x74) = 0xc2ad18c3;
  *(undefined4 *)((int)pvVar5 + 0x78) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x7c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x80) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x84) = 0xc2ad18c4;
  *(undefined4 *)((int)pvVar5 + 0x88) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x8c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x90) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x94) = 0xc2ad18c5;
  *(undefined4 *)((int)pvVar5 + 0x98) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x9c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0xa0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0xa4) = 0xc2ad18c6;
  *(undefined4 *)((int)pvVar5 + 0xa8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0xac) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0xb0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0xb4) = 0xc2ad18c7;
  *(undefined4 *)((int)pvVar5 + 0xb8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0xbc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0xc0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0xc4) = 0xc2ad18c8;
  *(undefined4 *)((int)pvVar5 + 200) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0xcc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0xd0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0xd4) = 0xc2ad18c9;
  *(undefined4 *)((int)pvVar5 + 0xd8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0xdc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0xe0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0xe4) = 0xc2ad18ca;
  *(undefined4 *)((int)pvVar5 + 0xe8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0xec) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0xf0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0xf4) = 0xc2ad18cb;
  *(undefined4 *)((int)pvVar5 + 0xf8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0xfc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x100) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x104) = 0xc2ad18cc;
  *(undefined4 *)((int)pvVar5 + 0x108) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x10c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x110) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x114) = 0xc2ad18cd;
  *(undefined4 *)((int)pvVar5 + 0x118) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x11c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x120) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x124) = 0xc2ad18ce;
  *(undefined4 *)((int)pvVar5 + 0x128) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 300) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x130) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x134) = 0xc2ad18cf;
  *(undefined4 *)((int)pvVar5 + 0x138) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x13c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x140) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x144) = 0xc2ad18d0;
  *(undefined4 *)((int)pvVar5 + 0x148) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x14c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x150) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x154) = 0xc2ad18d1;
  *(undefined4 *)((int)pvVar5 + 0x158) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x15c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x160) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x164) = 0xc2ad18d2;
  *(undefined4 *)((int)pvVar5 + 0x168) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x16c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x170) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x174) = 0xc2ad18d3;
  *(undefined4 *)((int)pvVar5 + 0x178) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x17c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x180) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x184) = 0xc2ad18d4;
  *(undefined4 *)((int)pvVar5 + 0x188) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x18c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 400) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x194) = 0xc2ad18d5;
  *(undefined4 *)((int)pvVar5 + 0x198) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x19c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x1a0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x1a4) = 0xc2ad18d6;
  *(undefined4 *)((int)pvVar5 + 0x1a8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x1ac) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x1b0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x1b4) = 0xc2ad18d7;
  *(undefined4 *)((int)pvVar5 + 0x1b8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x1bc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x1c0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x1c4) = 0xc2ad18d8;
  *(undefined4 *)((int)pvVar5 + 0x1c8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x1cc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x1d0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x1d4) = 0xc2ad18d9;
  *(undefined4 *)((int)pvVar5 + 0x1d8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x1dc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x1e0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x1e4) = 0xc2ad18da;
  *(undefined4 *)((int)pvVar5 + 0x1e8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x1ec) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x1f0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 500) = 0xc2ad18db;
  *(undefined4 *)((int)pvVar5 + 0x1f8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x1fc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x200) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x204) = 0xc2ad18dc;
  *(undefined4 *)((int)pvVar5 + 0x208) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x20c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x210) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x214) = 0xc2ad18dd;
  *(undefined4 *)((int)pvVar5 + 0x218) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x21c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x220) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x224) = 0xc2ad18de;
  *(undefined4 *)((int)pvVar5 + 0x228) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x22c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x230) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x234) = 0xc2ad18df;
  *(undefined4 *)((int)pvVar5 + 0x238) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x23c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x240) = 0xd4456c00;
  return 1;
}


