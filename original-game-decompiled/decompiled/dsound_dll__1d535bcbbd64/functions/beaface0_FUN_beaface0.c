
/* ==== FUN_beaface0 @ beaface0 ==== 
 * signature: int __stdcall FUN_beaface0(void)
 * body: beaface0-beafadec
 */

int FUN_beaface0(void)

{
  bool bVar1;
  int iVar2;
  HWAVEOUT pHVar3;
  MMRESULT MVar4;
  uint uVar5;
  short *psVar6;
  int unaff_EBX;
  HWAVEOUT hwo;
  short asStack_29c [56];
  undefined1 local_22c [504];
  int iStack_34;
  short sStack_30;
  int iStack_2c;
  undefined4 *puStack_4;
  
  RtlFillMemory(local_22c,0x22c,0);
  iVar2 = FUN_beb05b10();
  if (iVar2 == 0) {
    hwo = (HWAVEOUT)0x0;
    iVar2 = iStack_2c + 1;
    pHVar3 = (HWAVEOUT)waveOutGetNumDevs();
    if (pHVar3 != (HWAVEOUT)0x0) {
      do {
        MVar4 = waveOutMessage(hwo,0x802,(DWORD_PTR)&stack0xfffffd60,0);
        if (MVar4 != 0) break;
        if ((iStack_34 == unaff_EBX) &&
           (MVar4 = waveOutMessage(hwo,0x804,(DWORD_PTR)asStack_29c,(DWORD_PTR)&stack0xfffffd58),
           MVar4 != 0xb)) {
          if (MVar4 != 0) break;
          bVar1 = false;
          uVar5 = 0;
          psVar6 = asStack_29c;
          do {
            if (*psVar6 == sStack_30) {
              bVar1 = true;
              break;
            }
            psVar6 = psVar6 + 1;
            uVar5 = uVar5 + 1;
          } while (uVar5 < 0x32);
          if ((bVar1) && (iVar2 = iVar2 + -1, iVar2 == 0)) break;
        }
        hwo = (HWAVEOUT)((int)&hwo->unused + 1);
      } while (hwo < pHVar3);
    }
    if (iVar2 == 0) {
      *puStack_4 = hwo;
      return 0;
    }
    iVar2 = -0x7787ff88;
  }
  return iVar2;
}


