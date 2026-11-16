
/* ==== FUN_00406d0c @ 00406d0c ==== 
 * signature: undefined __register FUN_00406d0c(void)
 * body: 00406d0c-00406d33
 */

void FUN_00406d0c(void)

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


