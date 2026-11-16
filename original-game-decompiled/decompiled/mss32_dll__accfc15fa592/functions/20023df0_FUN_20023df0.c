
/* ==== FUN_20023df0 @ 20023df0 ==== 
 * signature: ulonglong __thiscall FUN_20023df0(void * this, uint param_1, ushort param_2)
 * body: 20023df0-20023fa7
 */

ulonglong __thiscall FUN_20023df0(void *this,uint param_1,ushort param_2)

{
  char cVar1;
  undefined *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  ushort *puVar9;
  char *pcVar10;
  int local_24;
  uint local_20;
  ushort local_1c;
  undefined2 uStack_1a;
  uint local_18;
  ushort local_14;
  undefined2 uStack_12;
  uint local_10 [2];
  uint local_8 [2];
  
  local_24 = 0;
  puVar9 = &DAT_20030db2;
  do {
    local_20 = *(uint *)(puVar9 + -3);
    _local_1c = CONCAT22(uStack_1a,puVar9[-1]);
    uVar7 = 0;
    uVar5 = (uint)puVar9[2];
    if (uVar5 != 0) {
      do {
        puVar3 = (uint *)FUN_200222d0((void *)(uint)*puVar9,local_8,local_20,(ushort)_local_1c);
        local_18 = *puVar3;
        _local_14 = CONCAT22(uStack_12,(ushort)puVar3[1]);
        iVar4 = FUN_20023fb0(local_20,(ushort)_local_1c,local_18,(ushort)puVar3[1],param_1,param_2);
        if (iVar4 != -1) {
          if (uVar5 < 2) {
            FUN_2000b710(this,(&PTR_s_Timbre_Temporary_Area__part_1_8__20030da8)[local_24 * 5]);
            uVar6 = extraout_EDX_00;
          }
          else {
            FUN_2000b710(this,(&PTR_s_Timbre_Temporary_Area__part_1_8__20030da8)[local_24 * 5]);
            uVar6 = extraout_EDX;
          }
          puVar2 = (&PTR_PTR_20030db8)[local_24 * 5];
          if (puVar2 == (undefined *)0x0) {
            *(undefined1 *)((int)this + 0x80) = DAT_2003b7d8;
            *(undefined2 *)((int)this + 0x100) = 3;
            return CONCAT44(uVar6,CONCAT22((short)((uint)(local_24 * 4) >> 0x10),1));
          }
          uVar7 = 0xffffffff;
          pcVar8 = *(char **)(puVar2 + iVar4 * 6);
          goto code_r0x20023f45;
        }
        uVar7 = uVar7 + 1;
        puVar3 = (uint *)FUN_200222d0((void *)(uint)*puVar9,local_10,local_20,(ushort)_local_1c);
        local_20 = *puVar3;
        _local_1c = CONCAT22(uStack_1a,(short)puVar3[1]);
      } while (uVar7 < uVar5);
    }
    puVar9 = puVar9 + 10;
    local_24 = local_24 + 1;
    if (&UNK_20030e79 < puVar9) {
      return CONCAT44(&local_20,local_24) & 0xffffffffffff0000;
    }
  } while( true );
  while( true ) {
    uVar7 = uVar7 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
    if (cVar1 == '\0') break;
code_r0x20023f45:
    pcVar10 = pcVar8;
    if (uVar7 == 0) break;
  }
  uVar7 = ~uVar7;
  pcVar8 = pcVar10 + -uVar7;
  pcVar10 = (char *)((int)this + 0x80);
  for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  *(undefined2 *)((int)this + 0x100) = *(undefined2 *)(puVar2 + iVar4 * 6 + 4);
  return CONCAT44(puVar2 + iVar4 * 6,1);
}


