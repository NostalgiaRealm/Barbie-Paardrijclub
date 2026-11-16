
/* ==== FUN_2bf6cbc0 @ 2bf6cbc0 ==== 
 * signature: int __cdecl FUN_2bf6cbc0(FILE * param_1, byte * param_2, undefined4 * param_3)
 * body: 2bf6cbc0-2bf6d48e
 */

int __cdecl FUN_2bf6cbc0(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  WCHAR WVar3;
  uint uVar4;
  WCHAR *pWVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  WCHAR *pWVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  char *pcVar17;
  undefined8 uVar18;
  CHAR local_248 [2];
  char local_246;
  char local_245;
  CHAR local_244 [4];
  WCHAR *local_240;
  int local_23c;
  undefined8 local_238;
  int local_230;
  undefined8 local_22c;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined1 uStack_1;
  
  local_230 = 0;
  bVar12 = *param_2;
  local_218 = 0;
  pbVar2 = param_2;
  puVar15 = local_200;
  puVar16 = local_200;
  do {
    if ((bVar12 == 0) || (param_2 = pbVar2 + 1, local_230 < 0)) {
      return local_230;
    }
    if (((char)bVar12 < ' ') || ('x' < (char)bVar12)) {
      uVar4 = 0;
    }
    else {
      uVar4 = (byte)"JanFebMarAprMayJunJulAugSepOctNovDec"[(char)bVar12 + 8] & 0xf;
    }
    local_218 = (int)((char)(&DAT_2bf772e8)[uVar4 * 8 + local_218] >> 4);
    switch(local_218) {
    case 0:
switchD_2bf6cc41_caseD_0:
      local_21c = 0;
      if ((PTR_DAT_2bf7b400[(uint)bVar12 * 2 + 1] & 0x80) != 0) {
        write_char((int)(char)bVar12,param_1,&local_230);
        bVar12 = *param_2;
        param_2 = pbVar2 + 2;
      }
      write_char((int)(char)bVar12,param_1,&local_230);
      break;
    case 1:
      local_20c = 0;
      local_210 = 0;
      local_224 = 0;
      local_220 = 0;
      local_23c = -1;
      puVar15 = (undefined1 *)0x0;
      local_21c = 0;
      break;
    case 2:
      switch(bVar12) {
      case 0x20:
        puVar15 = (undefined1 *)((uint)puVar15 | 2);
        break;
      case 0x23:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x80);
        break;
      case 0x2b:
        puVar15 = (undefined1 *)((uint)puVar15 | 1);
        break;
      case 0x2d:
        puVar15 = (undefined1 *)((uint)puVar15 | 4);
        break;
      case 0x30:
        puVar15 = (undefined1 *)((uint)puVar15 | 8);
      }
      break;
    case 3:
      if (bVar12 == 0x2a) {
        local_224 = FUN_2bf6d670((int *)&param_3);
        if (local_224 < 0) {
          local_224 = -local_224;
          puVar15 = (undefined1 *)((uint)puVar15 | 4);
        }
      }
      else {
        local_224 = (char)bVar12 + -0x30 + local_224 * 10;
      }
      break;
    case 4:
      local_23c = 0;
      break;
    case 5:
      if (bVar12 == 0x2a) {
        local_23c = FUN_2bf6d670((int *)&param_3);
        if (local_23c < 0) {
          local_23c = -1;
        }
      }
      else {
        local_23c = (char)bVar12 + -0x30 + local_23c * 10;
      }
      break;
    case 6:
      switch(bVar12) {
      case 0x49:
        if ((*param_2 != 0x36) || (pbVar2[2] != 0x34)) {
          local_218 = 0;
          goto switchD_2bf6cc41_caseD_0;
        }
        param_2 = pbVar2 + 3;
        puVar15 = (undefined1 *)((uint)puVar15 | 0x8000);
        break;
      case 0x68:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x20);
        break;
      case 0x6c:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x10);
        break;
      case 0x77:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
      }
      break;
    case 7:
      pWVar13 = local_240;
      switch(bVar12) {
      case 0x43:
        if (((uint)puVar15 & 0x830) == 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
        }
      case 99:
        if (((uint)puVar15 & 0x810) == 0) {
          puVar16 = (undefined1 *)0x1;
          uVar9 = FUN_2bf6d670((int *)&param_3);
          local_200 = (undefined1 *)CONCAT31(local_200._1_3_,(char)uVar9);
        }
        else {
          WVar3 = FUN_2bf6d6a0(&param_3);
          puVar16 = (undefined1 *)FUN_2bf6e580((LPSTR)&local_200,WVar3);
          if ((int)puVar16 < 0) {
            local_210 = 1;
          }
        }
        pWVar13 = (WCHAR *)&local_200;
        break;
      case 0x45:
      case 0x47:
        local_20c = 1;
        bVar12 = bVar12 + 0x20;
      case 0x65:
      case 0x66:
      case 0x67:
        puVar14 = (undefined1 *)((uint)puVar15 | 0x40);
        local_240 = (WCHAR *)&local_200;
        if (local_23c < 0) {
          local_23c = 6;
        }
        else if ((local_23c == 0) && (bVar12 == 0x67)) {
          local_23c = 1;
        }
        local_208 = *param_3;
        local_204 = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR___fptrap_2bf7af60)
                  (&local_208,&local_200,(int)(char)bVar12,local_23c,local_20c);
        if ((((uint)puVar15 & 0x80) != 0) && (local_23c == 0)) {
          (*(code *)PTR___fptrap_2bf7af6c)(&local_200);
        }
        if ((bVar12 == 0x67) && (((uint)puVar15 & 0x80) == 0)) {
          (*(code *)PTR___fptrap_2bf7af64)(&local_200);
        }
        if ((char)local_200 == '-') {
          puVar14 = (undefined1 *)((uint)puVar15 | 0x140);
          local_240 = (WCHAR *)((int)&local_200 + 1);
        }
        uVar4 = 0xffffffff;
        pWVar13 = local_240;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          WVar3 = *pWVar13;
          pWVar13 = (WCHAR *)((int)pWVar13 + 1);
        } while ((char)WVar3 != '\0');
        puVar16 = (undefined1 *)(~uVar4 - 1);
        puVar15 = puVar14;
        pWVar13 = local_240;
        break;
      case 0x53:
        if (((uint)puVar15 & 0x830) == 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x800);
        }
      case 0x73:
        iVar11 = 0x7fffffff;
        if (local_23c != -1) {
          iVar11 = local_23c;
        }
        local_240 = (WCHAR *)FUN_2bf6d670((int *)&param_3);
        if (((uint)puVar15 & 0x810) == 0) {
          pWVar13 = local_240;
          if (local_240 == (WCHAR *)0x0) {
            local_240 = (WCHAR *)PTR_DAT_2bf7b708;
            pWVar13 = (WCHAR *)PTR_DAT_2bf7b708;
          }
          for (; (iVar11 != 0 && (iVar11 = iVar11 + -1, (char)*pWVar13 != '\0'));
              pWVar13 = (WCHAR *)((int)pWVar13 + 1)) {
          }
          puVar16 = (undefined1 *)((int)pWVar13 - (int)local_240);
          pWVar13 = local_240;
        }
        else {
          pWVar5 = local_240;
          if (local_240 == (WCHAR *)0x0) {
            pWVar5 = (WCHAR *)PTR_DAT_2bf7b70c;
          }
          puVar16 = (undefined1 *)0x0;
          local_21c = 1;
          pWVar13 = pWVar5;
          local_240 = pWVar5;
          if (0 < iVar11) {
            do {
              pWVar13 = local_240;
              if ((*pWVar5 == L'\0') ||
                 (iVar6 = FUN_2bf6e580(local_248,*pWVar5), pWVar13 = local_240, iVar6 == 0)) break;
              puVar16 = puVar16 + iVar6;
              pWVar5 = pWVar5 + 1;
            } while ((int)puVar16 < iVar11);
          }
        }
        break;
      case 0x5a:
        psVar7 = (short *)FUN_2bf6d670((int *)&param_3);
        if ((psVar7 == (short *)0x0) || (pWVar13 = *(WCHAR **)(psVar7 + 2), pWVar13 == (WCHAR *)0x0)
           ) {
          uVar4 = 0xffffffff;
          local_240 = (WCHAR *)PTR_DAT_2bf7b708;
          pcVar17 = PTR_DAT_2bf7b708;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar17;
            pcVar17 = pcVar17 + 1;
          } while (cVar1 != '\0');
          puVar16 = (undefined1 *)(~uVar4 - 1);
          pWVar13 = local_240;
        }
        else if (((uint)puVar15 & 0x800) == 0) {
          local_21c = 0;
          puVar16 = (undefined1 *)(int)*psVar7;
        }
        else {
          local_21c = 1;
          puVar16 = (undefined1 *)((uint)(int)*psVar7 >> 1);
        }
        break;
      case 100:
      case 0x69:
        puVar15 = (undefined1 *)((uint)puVar15 | 0x40);
        uVar4 = 10;
        goto LAB_2bf6d054;
      case 0x6e:
        piVar8 = (int *)FUN_2bf6d670((int *)&param_3);
        if (((uint)puVar15 & 0x20) == 0) {
          *piVar8 = local_230;
        }
        else {
          *(short *)piVar8 = (short)local_230;
        }
        local_210 = 1;
        pWVar13 = local_240;
        break;
      case 0x6f:
        uVar4 = 8;
        if (((uint)puVar15 & 0x80) != 0) {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x200);
        }
        goto LAB_2bf6d054;
      case 0x70:
        local_23c = 8;
      case 0x58:
        local_214 = 7;
        goto LAB_2bf6d030;
      case 0x75:
        uVar4 = 10;
        goto LAB_2bf6d054;
      case 0x78:
        local_214 = 0x27;
LAB_2bf6d030:
        uVar4 = 0x10;
        if (((uint)puVar15 & 0x80) != 0) {
          local_246 = '0';
          local_220 = 2;
          local_245 = (char)local_214 + 'Q';
        }
LAB_2bf6d054:
        if (((uint)puVar15 & 0x8000) == 0) {
          if (((uint)puVar15 & 0x20) == 0) {
            if (((uint)puVar15 & 0x40) == 0) {
              uVar10 = FUN_2bf6d670((int *)&param_3);
              goto LAB_2bf6d0f0;
            }
            iVar11 = FUN_2bf6d670((int *)&param_3);
            local_238 = (ulonglong)iVar11;
          }
          else if (((uint)puVar15 & 0x40) == 0) {
            uVar10 = FUN_2bf6d670((int *)&param_3);
            uVar10 = uVar10 & 0xffff;
LAB_2bf6d0f0:
            local_238 = (ulonglong)uVar10;
          }
          else {
            uVar9 = FUN_2bf6d670((int *)&param_3);
            local_238 = (ulonglong)(int)(short)uVar9;
          }
        }
        else {
          local_238 = FUN_2bf6d680((int *)&param_3);
        }
        if (((((uint)puVar15 & 0x40) == 0) || (0 < (int)local_238._4_4_)) ||
           (-1 < (longlong)local_238)) {
          local_22c = local_238;
        }
        else {
          puVar15 = (undefined1 *)((uint)puVar15 | 0x100);
          local_22c = CONCAT44(-(local_238._4_4_ + ((uint)local_238 != 0)),-(uint)local_238);
        }
        if (((uint)puVar15 & 0x8000) == 0) {
          local_22c = local_22c & 0xffffffff;
        }
        if (local_23c < 0) {
          local_23c = 1;
        }
        else {
          puVar15 = (undefined1 *)((uint)puVar15 & 0xfffffff7);
        }
        pWVar13 = (WCHAR *)register0x00000010;
        if ((local_22c._4_4_ == 0) && ((uint)local_22c == 0)) {
          local_220 = 0;
        }
        while( true ) {
          local_240 = (WCHAR *)((int)pWVar13 + -1);
          iVar11 = local_23c + -1;
          if (((local_23c < 1) && (local_22c._4_4_ == 0)) && ((uint)local_22c == 0)) break;
          local_238 = (ulonglong)uVar4;
          local_23c = iVar11;
          uVar18 = __aullrem((uint)local_22c,local_22c._4_4_,uVar4,0);
          iVar11 = (int)uVar18 + 0x30;
          local_22c = __aulldiv((uint)local_22c,local_22c._4_4_,(uint)local_238,local_238._4_4_);
          if (0x39 < iVar11) {
            iVar11 = iVar11 + local_214;
          }
          *(char *)local_240 = (char)iVar11;
          pWVar13 = local_240;
        }
        puVar16 = &uStack_1 + -(int)local_240;
        local_23c = iVar11;
        if ((((uint)puVar15 & 0x200) != 0) &&
           (((char)*pWVar13 != '0' || (puVar16 == (undefined1 *)0x0)))) {
          puVar16 = &stack0x00000000 + -(int)local_240;
          *(char *)local_240 = '0';
          pWVar13 = local_240;
        }
      }
      local_240 = pWVar13;
      if (local_210 == 0) {
        if (((uint)puVar15 & 0x40) != 0) {
          if (((uint)puVar15 & 0x100) == 0) {
            if (((uint)puVar15 & 1) == 0) {
              if (((uint)puVar15 & 2) == 0) goto LAB_2bf6d37a;
              local_246 = ' ';
            }
            else {
              local_246 = '+';
            }
          }
          else {
            local_246 = '-';
          }
          local_220 = 1;
        }
LAB_2bf6d37a:
        iVar11 = (local_224 - local_220) - (int)puVar16;
        local_238 = CONCAT44(local_238._4_4_,iVar11);
        if (((uint)puVar15 & 0xc) == 0) {
          write_multi_char(0x20,iVar11,param_1,&local_230);
        }
        write_string(&local_246,local_220,param_1,&local_230);
        if ((((uint)puVar15 & 8) != 0) && (((uint)puVar15 & 4) == 0)) {
          write_multi_char(0x30,(uint)local_238,param_1,&local_230);
        }
        if ((local_21c == 0) || (pWVar13 = local_240, puVar14 = puVar16, (int)puVar16 < 1)) {
          write_string((char *)local_240,(int)puVar16,param_1,&local_230);
        }
        else {
          do {
            puVar14 = puVar14 + -1;
            iVar11 = FUN_2bf6e580(local_244,*pWVar13);
            if (iVar11 < 1) break;
            write_string(local_244,iVar11,param_1,&local_230);
            pWVar13 = pWVar13 + 1;
          } while (puVar14 != (undefined1 *)0x0);
        }
        if (((uint)puVar15 & 4) != 0) {
          write_multi_char(0x20,(uint)local_238,param_1,&local_230);
        }
      }
    }
    bVar12 = *param_2;
    pbVar2 = param_2;
  } while( true );
}


