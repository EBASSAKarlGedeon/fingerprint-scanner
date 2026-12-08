
undefined8 AES_EncInit(int *param_1)

{
  param_1[0xe] = 0;
  if (*param_1 != 1) {
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 2);
  }
  return 0;
}


