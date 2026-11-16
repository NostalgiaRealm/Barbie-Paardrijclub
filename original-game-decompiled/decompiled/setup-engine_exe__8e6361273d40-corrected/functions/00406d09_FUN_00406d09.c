
/* ==== FUN_00406d09 @ 00406d09 ==== 
 * signature: undefined __register FUN_00406d09(void)
 * body: 00406d09-00406d0b
 */

void FUN_00406d09(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0047b0e0;
  DAT_0047e024 = DAT_0047b0e0[1];
  pcVar1 = (code *)DAT_0047b0e0[2];
  DAT_0047b0e0 = (undefined4 *)*DAT_0047b0e0;
  FUN_00402668((int)puVar2);
  (*pcVar1)();
  return;
}


