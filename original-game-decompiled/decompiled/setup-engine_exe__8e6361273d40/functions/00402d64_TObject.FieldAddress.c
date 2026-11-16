
/* ==== TObject.FieldAddress @ 00402d64 ==== 
 * signature: int __register TObject.FieldAddress(int * param_1, char * param_2)
 * body: 00402d64-00402db3
 * note: Independently verified entry; input bytes unchanged. Evidence: TObject.FieldAddress
 */

/* Independently verified entry; input bytes unchanged. Evidence: TObject.FieldAddress */

int TObject_FieldAddress(int *param_1,char *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = 0;
  iVar6 = 0;
  cVar4 = *param_2;
  iVar2 = *param_1;
  do {
    puVar1 = *(undefined2 **)(iVar2 + -0x28);
    if (puVar1 != (undefined2 *)0x0) {
      iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),*puVar1);
      piVar5 = (int *)(puVar1 + 3);
      do {
        iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),*(char *)((int)piVar5 + 6));
        if (*(char *)((int)piVar5 + 6) == cVar4) {
          while (((*(byte *)((int)piVar5 + iVar3 + 6) ^ param_2[iVar3]) & 0xdf) == 0) {
            iVar3 = iVar3 + -1;
            if (iVar3 == 0) {
              return *piVar5 + (int)param_1;
            }
          }
          cVar4 = *param_2;
          iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),*(undefined1 *)((int)piVar5 + 6));
        }
        piVar5 = (int *)((int)piVar5 + iVar3 + 7);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar2 = *(int *)(iVar2 + -0x14);
  } while (iVar2 != 0);
  return 0;
}


