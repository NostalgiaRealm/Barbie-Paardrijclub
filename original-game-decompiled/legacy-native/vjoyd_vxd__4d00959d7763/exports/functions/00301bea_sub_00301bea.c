
/* ==== sub_00301bea @ 00301bea ==== 
 * signature: undefined sub_00301bea(void)
 * body: 00301bea-00301dbf
 */

void sub_00301bea(undefined4 param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  undefined **ppuVar4;
  uint *puVar5;
  int iVar6;
  char local_184 [260];
  uint local_80;
  undefined4 local_7c;
  int local_10;
  uint local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_10 = sub_00301ade(param_1);
LAB_00301c04:
  iVar6 = 0;
  puVar5 = (uint *)(BYTE_ARRAY_00100000 + 0xec0);
  do {
    local_8 = sub_003019fa(iVar6,param_1,local_184,&local_80);
    if (local_8 == 2) {
      if (((*puVar5 & 0x80000000) != 0) && (iVar3 = sub_00301883(iVar6,0), iVar3 != 0))
      goto LAB_00301c04;
    }
    else {
      uVar1 = *puVar5;
      if ((((uVar1 & 0x80000000) != 0) &&
          ((((local_c = uVar1 & 0x4000000, (local_c == 0) != (local_8 != 1) ||
             ((local_c != 0 && (local_10 != 0)))) ||
            (((uVar1 & 0x10000000) == 0 &&
             (iVar3 = sub_00302a9b(*(undefined4 *)(*(int *)puVar5[1] + 0xc),local_184), iVar3 == 0))
            )) || ((((*puVar5 & 0x10000000) != 0 &&
                    (iVar3 = sub_00302a9b(*(undefined4 *)(puVar5[2] + 0x34),local_184), iVar3 == 0))
                   || (*(uint *)(puVar5[2] + 4) != local_80)))))) &&
         (iVar3 = sub_00301883(iVar6,0), iVar3 != 0)) goto LAB_00301c04;
      if ((local_184[0] != '\0') && ((*puVar5 & 0x80000000) == 0)) {
        if ((*puVar5 & 0x100) == 0) {
          BYTE_ARRAY_00100000._0_4_ = iVar6;
          iVar3 = sub_00300e94(local_184,puVar5,1);
          if (iVar3 == -0x7fffbffb) {
            sub_00300e94(DAT_00400120,puVar5,1);
          }
          else if (local_8 != 1) goto LAB_00301d3f;
          local_80 = local_80 | 0x4000000;
          *puVar5 = *puVar5 | 0x4000000;
        }
LAB_00301d3f:
        if ((local_80 & 0x20000000) != 0) {
          *(byte *)((int)puVar5 + 2) = *(byte *)((int)puVar5 + 2) | 1;
        }
        if ((*puVar5 & 0x80) == 0) {
          ppuVar4 = (undefined **)(BYTE_ARRAY_00100000 + 0xec0);
          do {
            if ((ppuVar4[1] == (undefined *)puVar5[1]) &&
               ((puVar2 = *ppuVar4, ((uint)puVar2 & 0x20000000) != 0 ||
                ((((uint)puVar2 & 0x80000000) != 0 && (((uint)puVar2 & 0x10000) == 0)))))) {
              sub_00301883(iVar6,0);
              goto LAB_00301c04;
            }
            ppuVar4 = ppuVar4 + 6;
          } while (ppuVar4 < VxD_service_table);
        }
        uVar1 = puVar5[2];
        if (uVar1 != 0) {
          *(uint *)(uVar1 + 4) = local_80;
          *(undefined4 *)(uVar1 + 8) = local_7c;
        }
      }
    }
    puVar5 = puVar5 + 6;
    iVar6 = iVar6 + 1;
    if (BYTE_ARRAY_00100000 + 0x103f < puVar5) {
      return;
    }
  } while( true );
}


