
/* ==== FUN_5001b9c0 @ 5001b9c0 ==== 
 * signature: uint __cdecl FUN_5001b9c0(int param_1, int param_2, int * param_3, int * param_4, float * param_5, undefined4 * param_6, int * param_7)
 * body: 5001b9c0-5001bb0e
 */

/* WARNING: Removing unreachable block (ram,0x5001baa3) */
/* WARNING: Removing unreachable block (ram,0x5001bab0) */
/* WARNING: Removing unreachable block (ram,0x5001bab6) */
/* WARNING: Removing unreachable block (ram,0x5001bac0) */
/* WARNING: Removing unreachable block (ram,0x5001bac6) */
/* WARNING: Removing unreachable block (ram,0x5001ba4f) */
/* WARNING: Removing unreachable block (ram,0x5001ba60) */
/* WARNING: Removing unreachable block (ram,0x5001ba6d) */
/* WARNING: Removing unreachable block (ram,0x5001ba7f) */
/* WARNING: Removing unreachable block (ram,0x5001ba99) */
/* WARNING: Removing unreachable block (ram,0x5001baea) */

uint __cdecl
FUN_5001b9c0(int param_1,int param_2,int *param_3,int *param_4,float *param_5,undefined4 *param_6,
            int *param_7)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_5001a450(param_1,param_3[0xb]);
  if (iVar1 == 0) {
    uVar2 = FUN_500134b0(0x8876030d);
    return uVar2;
  }
  uVar2 = FUN_5000e750((uint *)(iVar1 + 0x9c),param_2,param_3,param_4,param_5);
  if (uVar2 == 0) {
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 0;
    }
    return 0;
  }
  return DAT_50051afc;
}


