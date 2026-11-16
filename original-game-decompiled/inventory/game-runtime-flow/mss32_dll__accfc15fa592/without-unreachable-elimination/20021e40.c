/* Supplemental reconstructed pseudocode for FUN_20021e40 at 20021e40.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[20021e40, 20021f8e]]
 */

undefined4
FUN_20021e40(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int unaff_ESI;
  undefined4 in_stack_fffffff0;
  
  iVar1 = __setjmp3(&DAT_2003e378,0,unaff_ESI,in_stack_fffffff0);
  if (iVar1 != 0) {
    if (false) {
      FUN_20010340((undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    }
    if (false) {
      FUN_20010340((undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    }
    return 0;
  }
  DAT_2003e3bc = (param_5 & 2) >> 1;
  puVar2 = FUN_200102c0();
  puVar3 = FUN_200102c0();
  FUN_20010710((int)puVar3,&DAT_20037ba8);
  FUN_200106f0((int)puVar3,0);
  FUN_200106f0((int)puVar3,0);
  FUN_200106f0((int)puVar3,0);
  FUN_200106f0((int)puVar3,2);
  FUN_200106f0((int)puVar3,1);
  FUN_200106f0((int)puVar3,0);
  FUN_20020bc0((int)puVar2,&DAT_20037bb0,(int)puVar3);
  FUN_20010340(puVar3,(undefined4 *)0x0,(undefined4 *)0x0);
  FUN_20020a80((int)puVar2,&DAT_20037bb8);
  iVar1 = FUN_20010790((int)puVar2);
  puVar3 = FUN_200102c0();
  uVar4 = AIL_get_preference(3);
  FUN_20021ab0(param_1,param_2,(int)puVar3,uVar4);
  FUN_20020bc0((int)puVar2,&DAT_20037bc0,(int)puVar3);
  FUN_20010340(puVar3,(undefined4 *)0x0,(undefined4 *)0x0);
  FUN_20020ac0((int)puVar2,iVar1);
  uVar5 = FUN_20010340(puVar2,param_3,param_4);
  return uVar5;
}

