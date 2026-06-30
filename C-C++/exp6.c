#include <mpi.h>
#include <stdio.h>

int main(int argc, char** argv)
{
    MPI_Init(&argc, &argv);

    int world_size;
    MPI_Comm_size(MPI_COMM_WORLD, &world_size);

    int world_rank;
    MPI_Comm_rank(MPI_COMM_WORLD, &world_rank);

    printf("Process %d reaching the barrier\n", world_rank);
    MPI_Barrier(MPI_COMM_WORLD);
    printf("Process %d passed the barrier\n", world_rank);

    int data;
    if (world_rank == 0) {
        data = 100; 
    }

    MPI_Barrier(MPI_COMM_WORLD);

    MPI_Bcast(&data, 1, MPI_INT, 0, MPI_COMM_WORLD);

    printf("Process %d received data %d\n", world_rank, data);

    MPI_Finalize();
    return 0;
}
