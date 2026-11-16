
/* ==== FUN_1008_0d9c @ 1008:0d9c ==== 
 * signature: undefined __cdecl16far FUN_1008_0d9c(void)
 * body: 1008:0d9c-1008:0e6a;1008:0e6c-1008:0e7c;1008:0e7e-1008:0e9e;1008:0ea0-1008:0f4d
 */

undefined2 __cdecl16far
FUN_1008_0d9c(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint extraout_DX;
  uint uVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  int local_8;
  
  *(undefined4 *)((int)param_5 + 0xc) = 8;
  uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_5 + 8) >> 0x10);
  uVar9 = 0x1030;
  _WSPRINTF();
  local_8 = 5;
  while( true ) {
    uVar11 = (undefined2)((ulong)param_2 >> 0x10);
    uVar10 = (undefined2)((ulong)param_1 >> 0x10);
    GETPRIVATEPROFILESTRING
              (uVar9,(int)param_1,uVar10,600,0x5c0e,0x1020,0x108,0x1018,(undefined1 *)&DAT_1020_5b0a
               ,0x1020,(int)param_2);
    uVar9 = 0x1000;
    uVar6 = extraout_DX;
    pbVar4 = (byte *)FUN_1000_0666(0x5c0e,0x1020,0x14,0x1020,uVar11,uVar12);
    uVar7 = uVar6 | (uint)pbVar4;
    if ((uVar7 != 0) || (local_8 == 0)) break;
    pcVar8 = (char *)&DAT_1020_5b0a;
    uVar6 = 0xffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    pcVar8 = (undefined1 *)&DAT_1020_5b09 + ~uVar6;
    if (pcVar8 != (char *)&DAT_1020_5b0a) {
      do {
        if (*pcVar8 == '.') break;
        pcVar8 = pcVar8 + -1;
      } while (pcVar8 != (char *)&DAT_1020_5b0a);
    }
    *pcVar8 = '\0';
    local_8 = local_8 + -1;
  }
  if (uVar6 == 0 && pbVar4 == (byte *)0x0) {
    return 0;
  }
  bVar2 = *pbVar4;
  if (bVar2 == 0x73) {
LAB_1008_0ec0:
    *(undefined2 *)((int)param_5 + 0xc) = 2;
  }
  else {
    if (0x73 < bVar2) goto LAB_1008_0ed2;
    if (bVar2 == 0x53) goto LAB_1008_0ec0;
    if ((char)bVar2 < 'T') {
      cVar3 = bVar2 + 0xba;
    }
    else {
      cVar3 = bVar2 + 0x9a;
    }
    if (cVar3 == '\0') {
      *(undefined2 *)((int)param_5 + 0xc) = 4;
    }
    else {
      if (cVar3 != '\x05') goto LAB_1008_0ed2;
      *(undefined2 *)((int)param_5 + 0xc) = 1;
    }
  }
  *(undefined2 *)((int)param_5 + 0xe) = 0;
LAB_1008_0ed2:
  pcVar8 = (char *)FUN_1000_0666(0,0x14,0x1020,uVar11,uVar12);
  uVar6 = uVar7 | (uint)pcVar8;
  if (uVar6 != 0) {
    if ((*pcVar8 == 'N') || (*pcVar8 == 'n')) {
      *(byte *)((int)param_5 + 0xd) = *(byte *)((int)param_5 + 0xd) | 2;
    }
    iVar5 = FUN_1000_0666(0,0x14,0x1020,uVar11);
    if (uVar6 != 0 || iVar5 != 0) {
      GETPRIVATEPROFILESTRING
                (0x1000,(int)param_1,uVar10,0x1000,(int)param_5 + 0x10,param_5._2_2_,0x108,0x1018,
                 iVar5,uVar6,0x10a);
      *(byte *)((int)param_5 + 0xd) = *(byte *)((int)param_5 + 0xd) | 1;
    }
  }
  return 1;
}


