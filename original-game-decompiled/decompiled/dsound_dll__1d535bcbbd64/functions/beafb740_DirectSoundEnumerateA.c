
/* ==== DirectSoundEnumerateA @ beafb740 ==== 
 * signature: undefined4 __stdcall DirectSoundEnumerateA(int param_1)
 * body: beafb740-beafbaa9
 */

undefined4 DirectSoundEnumerateA(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  code *pcVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  UINT_PTR uDeviceID;
  undefined4 in_stack_00000008;
  int local_580;
  tagWAVEOUTCAPSA atStack_57c [5];
  tagWAVEOUTCAPSA atStack_468 [6];
  uchar local_330 [4];
  undefined1 auStack_32c [256];
  undefined1 auStack_22c [256];
  uint uStack_12c;
  short sStack_128;
  uint uStack_124;
  CHAR aCStack_104 [260];
  
                    /* 0xb740  2  DirectSoundEnumerateA */
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    local_580 = 0;
    uVar2 = waveOutGetNumDevs();
    if (0x1e < uVar2) {
      uVar2 = 0x1f;
    }
    piVar10 = (int *)0x0;
    if (((uVar2 != 0) && (piVar10 = (int *)FUN_beb08f20(uVar2 * 0x74), piVar10 != (int *)0x0)) &&
       (uVar11 = 0, piVar8 = piVar10, pcVar9 = waveOutMessage_exref, uVar2 != 0)) {
      do {
        iVar3 = (*pcVar9)(uVar11,0x802,piVar8,0);
        if (iVar3 != 0) {
          *piVar8 = 0;
        }
        piVar8[2] = 0x32;
        iVar3 = (*pcVar9)(uVar11,0x804,piVar8 + 4,piVar8 + 2);
        if (iVar3 != 0) {
          piVar8[2] = 0;
        }
        piVar8[1] = 0;
        piVar7 = piVar10;
        for (uVar4 = uVar11; uVar4 != 0; uVar4 = uVar4 - 1) {
          if (*piVar8 == *piVar7) {
            piVar8[1] = piVar8[1] + 1;
          }
          piVar7 = piVar7 + 0x1d;
          pcVar9 = waveOutMessage_exref;
        }
        uVar11 = uVar11 + 1;
        piVar8[3] = 0;
        piVar8 = piVar8 + 0x1d;
      } while (uVar11 < uVar2);
    }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(local_330,0x22c);
    iVar3 = FUN_beb05aa0();
    while (iVar3 == 0) {
      if ((piVar10 != (int *)0x0) && (uVar2 != 0)) {
        puVar12 = (uint *)(piVar10 + 2);
        uVar11 = uVar2;
        do {
          if ((puVar12[-2] == uStack_12c) && (puVar12[-1] == uStack_124)) {
            uVar4 = 0;
            if (*puVar12 != 0) {
              puVar5 = puVar12 + 2;
              do {
                if ((short)*puVar5 == sStack_128) {
                  puVar12[1] = 1;
                  break;
                }
                puVar5 = (uint *)((int)puVar5 + 2);
                uVar4 = uVar4 + 1;
              } while (uVar4 < *puVar12);
            }
          }
          puVar12 = puVar12 + 0x1d;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      iVar3 = FUN_beafb690((undefined *)param_1,in_stack_00000008,atStack_57c,auStack_32c,
                           auStack_22c,&local_580);
      if (iVar3 == 0) goto LAB_beafba8e;
      atStack_468[0].wMid = atStack_57c[0].wMid;
      atStack_468[0].wPid = atStack_57c[0].wPid;
      atStack_468[0].vDriverVersion = atStack_57c[0].vDriverVersion;
      atStack_468[0].szPname[0] = atStack_57c[0].szPname[0];
      atStack_468[0].szPname[1] = atStack_57c[0].szPname[1];
      atStack_468[0].szPname[2] = atStack_57c[0].szPname[2];
      atStack_468[0].szPname[3] = atStack_57c[0].szPname[3];
      atStack_468[0].szPname[4] = atStack_57c[0].szPname[4];
      atStack_468[0].szPname[5] = atStack_57c[0].szPname[5];
      atStack_468[0].szPname[6] = atStack_57c[0].szPname[6];
      atStack_468[0].szPname[7] = atStack_57c[0].szPname[7];
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory(local_330,0x22c);
      iVar3 = FUN_beb05aa0();
    }
    uDeviceID = 0;
    if (uVar2 != 0) {
      piVar8 = piVar10 + 3;
      iVar3 = 0;
      do {
        iVar6 = DAT_beb0d000 + iVar3;
        atStack_57c[0]._0_4_ = *(undefined4 *)(iVar6 + 0x44);
        atStack_57c[0].vDriverVersion = *(MMVERSION *)(iVar6 + 0x48);
        atStack_57c[0].szPname._0_4_ = *(undefined4 *)(iVar6 + 0x4c);
        atStack_57c[0].szPname._4_4_ = *(undefined4 *)(iVar6 + 0x50);
        if (((piVar10 == (int *)0x0) || (*piVar8 == 0)) || (*(int *)(DAT_beb0d000 + 0x10) != 0)) {
          waveOutGetDevCapsA(uDeviceID,atStack_468,0x34);
          atStack_57c[0].szPname[8] = '\0';
          LoadStringA(DAT_beb0ebc0,0x3e9,atStack_57c[0].szPname + 8,0x104);
          lstrcatA(atStack_468[0].szPname,atStack_57c[0].szPname + 8);
          atStack_57c[0].szPname[8] = '\0';
          aCStack_104[0] = '\0';
          iVar6 = LoadStringA(DAT_beb0ebc0,0x3ea,atStack_57c[0].szPname + 8,0x104);
          if (iVar6 != 0) {
            wsprintfA(aCStack_104,atStack_57c[0].szPname + 8,uDeviceID);
          }
          if (((atStack_468[0].dwSupport & 0x10) == 0) &&
             (iVar6 = FUN_beafb690((undefined *)param_1,in_stack_00000008,atStack_57c,
                                   atStack_468[0].szPname,aCStack_104,&local_580), iVar6 == 0))
          break;
        }
        piVar8 = piVar8 + 0x1d;
        iVar3 = iVar3 + 0x10;
        uDeviceID = uDeviceID + 1;
      } while (uDeviceID < uVar2);
    }
LAB_beafba8e:
    if (piVar10 != (int *)0x0) {
      FUN_beb08f40(piVar10);
    }
    uVar1 = 0;
  }
  return uVar1;
}


