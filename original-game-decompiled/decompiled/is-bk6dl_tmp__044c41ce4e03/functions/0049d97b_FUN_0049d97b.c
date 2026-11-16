
/* ==== FUN_0049d97b @ 0049d97b ==== 
 * signature: undefined FUN_0049d97b(void)
 * body: 0049d97b-0049d97b
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0049da04) overlaps instruction at (ram,0x0049d9fb)
    */

int FUN_0049d97b(undefined4 param_1,ushort param_2,ushort *param_3,undefined4 param_4,
                undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined8 param_9)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  char cVar4;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  
  LOCK();
  UNLOCK();
  cVar4 = (char)param_1 + '\x1e';
  uRam9150ec12 = unaff_EBX;
  if (-1 < cVar4) {
    sVar3 = (param_2 & 3) - (*param_3 & 3);
    *param_3 = *param_3 + (ushort)(0 < sVar3) * sVar3;
    puVar2 = (uint *)((CONCAT31((int3)((uint)param_1 >> 8),cVar4) & 0xae532234) + 0x25ef96e3);
    *puVar2 = *puVar2 ^ 0x171029b6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*unaff_ESI,param_2);
  puVar1 = (ushort *)(param_5._1_4_ + -0x28);
  sVar3 = (param_6._1_2_ & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
  *(char *)(param_5._1_4_ + 0x79) = *(char *)(param_5._1_4_ + 0x79) + -1;
  *(byte *)(param_5._1_4_ + 0x75) = *(byte *)(param_5._1_4_ + 0x75) & param_8._1_1_;
  return param_9._1_4_ + 0x506faf24;
}


