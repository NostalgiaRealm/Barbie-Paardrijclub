
/* ==== LE_header_entry @ 00500000 ==== 
 * signature: undefined LE_header_entry(void)
 * body: 00500000-00500020
 */

undefined2 LE_header_entry(void)

{
  undefined2 *puVar1;
  undefined2 in_CS;
  undefined2 in_SS;
  
                    /* header start object/offset; reconstructed synthetic analysis address */
  puVar1 = (undefined2 *)segment(in_SS,(short)&stack0x00000000 + -2);
  *puVar1 = 0x19;
  sub_00500033();
  puVar1 = (undefined2 *)segment(in_SS,(short)&stack0x00000000 + 2);
  segment(in_CS,*puVar1);
  return 0;
}


