
/* ==== FUN_004785e5 @ 004785e5 ==== 
 * signature: undefined __register FUN_004785e5(LPCSTR param_1, undefined * param_2, char param_3)
 * body: 004785e5-004785e7
 */

void FUN_004785e5(LPCSTR param_1,undefined *param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 *in_FS_OFFSET;
  uint *puVar5;
  undefined4 uStack_174;
  code *pcStack_170;
  code *pcStack_16c;
  undefined4 uStack_168;
  code *pcStack_164;
  undefined1 *puStack_160;
  undefined4 auStack_150 [83];
  
  puStack_160 = &stack0xfffffffc;
  pcStack_164 = thunk_FUN_00402ef4;
  uStack_168 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_168;
  pcStack_16c = (code *)0x47860f;
  uVar1 = FUN_0042ceec(param_1);
  if ((char)uVar1 == '\0') {
    param_3 = '\0';
  }
  pcStack_16c = (code *)0x478622;
  FUN_00404cb9(auStack_150,param_1);
  DAT_0047e033 = 0x11;
  if (param_3 == '\0') {
    pcStack_16c = (code *)0x478654;
    FUN_004052fc(auStack_150,1);
    pcStack_16c = (code *)0x478659;
    FUN_00402710();
  }
  else {
    pcStack_16c = (code *)0x47863d;
    FUN_004052e5(auStack_150,1);
    pcStack_16c = (code *)0x478642;
    FUN_00402710();
  }
  pcStack_170 = thunk_FUN_004030e8;
  uStack_174 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_174;
  pcStack_16c = (code *)&stack0xfffffffc;
  if (param_3 != '\0') {
    pcStack_16c = (code *)&stack0xfffffffc;
    FUN_00404ed8(auStack_150);
    iVar2 = FUN_00402710();
    FUN_0040531c(auStack_150,iVar2);
    FUN_00402710();
  }
  uVar3 = FUN_004035f8((int)param_2);
  puVar5 = (uint *)0x0;
  puVar4 = FUN_004037bc(param_2);
  FUN_00404dc0(auStack_150,puVar4,uVar3,puVar5);
  FUN_00402710();
  *in_FS_OFFSET = uStack_174;
  pcStack_16c = FUN_004786d8;
  pcStack_170 = (code *)0x4786cb;
  FUN_00404e24((undefined *)auStack_150);
  pcStack_170 = (code *)0x4786d0;
  FUN_00402710();
  return;
}


