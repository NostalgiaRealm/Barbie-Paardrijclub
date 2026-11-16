
/* ==== FUN_0044ea15 @ 0044ea15 ==== 
 * signature: undefined __register FUN_0044ea15(undefined4 param_1, LPCSTR param_2, int * param_3)
 * body: 0044ea15-0044ea17
 */

void FUN_0044ea15(undefined4 param_1,LPCSTR param_2,int *param_3)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_188;
  code *pcStack_184;
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  code *pcStack_178;
  code *pcStack_174;
  undefined *puStack_164;
  WORD aWStack_160 [4];
  uint uStack_158;
  uint *puStack_154;
  int iStack_8;
  
  puStack_164 = (undefined *)0x0;
  pcStack_174 = (code *)0x44ea40;
  FUN_00403a64((int)aWStack_160,0x4066c0);
  pcStack_178 = thunk_FUN_004030e8;
  uStack_17c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_17c;
  iStack_8 = 0;
  puStack_180 = (undefined1 *)0x44ea65;
  pcStack_174 = (code *)&stack0xfffffffc;
  FUN_0044d438(param_2,(undefined4 *)(DelphiMetadata_0044eb38 + 8),(int *)&puStack_164);
  puStack_180 = (undefined1 *)0x44ea7b;
  DVar1 = FUN_004073b0(puStack_164,0x14,aWStack_160);
  if (DVar1 == 0) {
    pcStack_184 = thunk_FUN_004030e8;
    uStack_188 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_188;
    puStack_180 = &stack0xfffffffc;
    do {
      bVar3 = (uStack_158 & 0x10) == 0x10;
      if (bVar3) {
        FUN_00403708(puStack_154,(uint *)(DelphiMetadata_0044eb38 + 0x14));
        if (!bVar3) {
          FUN_00403708(puStack_154,(uint *)(DelphiMetadata_0044eb50 + 8));
          if (!bVar3) {
            (**(code **)(*param_3 + 0x2c))(param_3,puStack_154);
            iStack_8 = iStack_8 + 1;
          }
        }
      }
      iVar2 = FUN_004073fc(aWStack_160);
    } while (iVar2 == 0);
    *in_FS_OFFSET = uStack_188;
    puStack_180 = (undefined1 *)0x44eafe;
    pcStack_184 = (code *)0x44eaf6;
    FUN_00407420((int)aWStack_160);
    return;
  }
  *in_FS_OFFSET = uStack_17c;
  pcStack_174 = FUN_0044eb2e;
  pcStack_178 = (code *)0x44eb16;
  FUN_00403484((int *)&puStack_164);
  pcStack_178 = (code *)0x44eb26;
  FUN_00403b1c((int)aWStack_160,0x4066c0);
  return;
}


