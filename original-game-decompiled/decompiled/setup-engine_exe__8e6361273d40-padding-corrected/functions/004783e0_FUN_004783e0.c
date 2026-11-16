
/* ==== FUN_004783e0 @ 004783e0 ==== 
 * signature: undefined __register FUN_004783e0(char * param_1, int * param_2)
 * body: 004783e0-00478488
 */

void FUN_004783e0(char *param_1,int *param_2)

{
  uint uVar1;
  LPVOID pvVar2;
  undefined4 *in_FS_OFFSET;
  uint *puVar3;
  undefined4 uStack_174;
  code *pcStack_170;
  code *pcStack_16c;
  undefined4 uStack_168;
  code *pcStack_164;
  undefined1 *puStack_160;
  undefined4 local_150 [83];
  
  puStack_160 = &stack0xfffffffc;
  pcStack_164 = thunk_FUN_00402ef4;
  uStack_168 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_168;
  pcStack_16c = (code *)0x478409;
  FUN_00404cb9(local_150,param_1);
  DAT_0047e033 = 0x20;
  pcStack_16c = (code *)0x478420;
  FUN_004052e5(local_150,1);
  pcStack_16c = (code *)0x478425;
  FUN_00402710();
  pcStack_170 = thunk_FUN_004030e8;
  uStack_174 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_174;
  pcStack_16c = (code *)&stack0xfffffffc;
  FUN_00404ed8(local_150);
  uVar1 = FUN_00402710();
  FUN_00403928(param_2,uVar1);
  puVar3 = (uint *)0x0;
  pvVar2 = (LPVOID)FUN_004037c8(param_2);
  FUN_00404d5c(local_150,pvVar2,uVar1,puVar3);
  FUN_00402710();
  *in_FS_OFFSET = uStack_174;
  pcStack_16c = FUN_00478490;
  pcStack_170 = (code *)0x478483;
  FUN_00404e24((undefined *)local_150);
  pcStack_170 = (code *)0x478488;
  FUN_00402710();
  return;
}


